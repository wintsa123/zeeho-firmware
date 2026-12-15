// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0009c038、av_dict_set_int、ffurl_open、av_dict_free、av_log，使用字符串 "timeout"，并访问全局量 DAT_000b3380，根据条件分支处理。
// 名称：FUN_0003f024
// 地址：0x3f024
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0003f024(int param_1)

{
  char *param3;
  char *param3_00;
  size_t sVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 local_8ac;
  undefined4 local_8a8;
  undefined4 local_8a4;
  undefined1 auStack_8a0 [128];
  undefined1 auStack_820 [1024];
  undefined4 local_420 [257];

  iVar4 = *(int *)(param_1 + 8);
  puVar2 = &local_8ac;
  local_8ac = 0;
  local_8a8 = 0;
  if (*(int *)(iVar4 + 4) != 0) {
    return 0;
  }
  FUN_0009c038(auStack_820,0x400,&DAT_000b3380,0,iVar4 + 0x41c,*(undefined4 *)(iVar4 + 0x418),0);
  iVar3 = *(int *)(iVar4 + 0x16b0);
  if (iVar3 != -1) {
    av_dict_set_int(&local_8a8,"timeout",iVar3,iVar3 >> 0x1f,0);
  }
  iVar3 = ffurl_open(iVar4 + 4,auStack_820,3,param_1 + 0x20,&local_8a8);
  av_dict_free(&local_8a8);
  if (iVar3 < 0) {
    av_log(param_1,0x10,"Cannot open control connection\n");
    return iVar3;
  }
  if ((*(uint *)(param_1 + 0x10) & 2) == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  iVar3 = FUN_0003e9e8(iVar4,puVar2,&DAT_000b36cc);
  if (iVar3 != 0xdc) {
    av_log(param_1,0x10,"FTP server not ready for new users\n");
    return -0xd;
  }
  if ((*(int *)(param_1 + 0x10) << 0x1e < 0) &&
     (iVar3 = av_stristr(local_8ac,"pure-ftpd"), iVar3 != 0)) {
    av_log(param_1,0x18,
           "Pure-FTPd server is used as an output protocol. It is known issue this implementation may produce incorrect content and it cannot be fixed at this moment."
          );
  }
  av_free(local_8ac);
  local_8a4 = 0;
  av_strlcpy(auStack_8a0,iVar4 + 0x61c,0x80);
  param3 = (char *)av_strtok(auStack_8a0,":",&local_8a4);
  param3_00 = (char *)av_strtok(local_8a4,":",&local_8a4);
  if (param3 == (char *)0x0) {
    param3_00 = *(char **)(iVar4 + 0x16b4);
    if (param3_00 == (char *)0x0) {
      param3_00 = "nopassword";
      param3 = "anonymous";
    }
    else {
      param3 = "anonymous";
    }
  }
  snprintf((char *)local_420,0x400,"USER %s\r\n",param3);
  sVar1 = strlen((char *)local_420);
  iVar3 = ffurl_write(*(undefined4 *)(iVar4 + 4),local_420,sVar1);
  if ((iVar3 < 0) || (iVar3 == 0)) goto LAB_0003f22c;
  iVar3 = FUN_0003e9e8(iVar4,0,&DAT_000b36d4);
  if (iVar3 == 0x14b) {
    if (param3_00 == (char *)0x0) goto LAB_0003f22c;
    snprintf((char *)local_420,0x400,"PASS %s\r\n",param3_00);
    sVar1 = strlen((char *)local_420);
    iVar3 = ffurl_write(*(undefined4 *)(iVar4 + 4),local_420,sVar1);
    if (iVar3 < 1) goto LAB_0003f22c;
    iVar3 = FUN_0003e9e8(iVar4,0,&DAT_000b36e0);
  }
  if (iVar3 == 0xe6) {
    iVar3 = ffurl_write(*(undefined4 *)(iVar4 + 4),"TYPE I\r\n",8);
    if ((iVar3 < 1) || (iVar3 = FUN_0003e9e8(iVar4,0,&DAT_000b36e8), iVar3 != 200)) {
      av_log(param_1,0x10,"Set content type failed\n");
      return -5;
    }
    local_420[0] = 0;
    iVar3 = ffurl_write(*(undefined4 *)(iVar4 + 4),"FEAT\r\n",6);
    if ((((0 < iVar3) && (iVar3 = FUN_0003e9e8(iVar4,local_420,&DAT_000b36f0), iVar3 == 0xd3)) &&
        (iVar3 = av_stristr(local_420[0],&DAT_000b34f0), iVar3 != 0)) &&
       (iVar3 = ffurl_write(*(undefined4 *)(iVar4 + 4),"OPTS UTF8 ON\r\n",0xe), 0 < iVar3)) {
      FUN_0003e9e8(iVar4,0,&DAT_000b36f8);
    }
    av_freep(local_420);
    return 0;
  }
LAB_0003f22c:
  av_log(param_1,0x10,"FTP authentication failed\n");
  return -0xd;
}
