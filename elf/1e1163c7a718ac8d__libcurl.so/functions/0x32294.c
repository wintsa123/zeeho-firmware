// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strchr、curl_maprintf、FUN_0005129c，使用字符串 "Proxy-"，并访问全局量 DAT_00075874，根据条件分支处理。
// 名称：FUN_00032294
// 地址：0x32294
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00032294(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  int *piVar9;
  int *local_3c;
  undefined4 local_30;
  undefined1 auStack_2c [8];

  if (param_2 == 0) {
    local_3c = (int *)(param_1 + 0x854);
    puVar6 = *(undefined1 **)(param_1 + 0xb84);
    puVar7 = *(undefined1 **)(param_1 + 0xb88);
    piVar9 = (int *)(param_1 + 0xb68);
    iVar8 = param_1 + 0x894;
    uVar2 = *(undefined4 *)(param_1 + 0xb68);
  }
  else {
    local_3c = (int *)(param_1 + 0x874);
    puVar6 = *(undefined1 **)(param_1 + 0xb8c);
    puVar7 = *(undefined1 **)(param_1 + 0xb90);
    piVar9 = (int *)(param_1 + 0xb5c);
    iVar8 = param_1 + 0x8a4;
    uVar2 = *(undefined4 *)(param_1 + 0xb5c);
  }
  (*DAT_00075874)(uVar2);
  *piVar9 = 0;
  if (puVar6 == (undefined1 *)0x0) {
    puVar6 = &DAT_00061b48;
  }
  if (puVar7 == (undefined1 *)0x0) {
    iVar5 = *local_3c;
    puVar7 = &DAT_00061b48;
  }
  else {
    iVar5 = *local_3c;
  }
  if (iVar5 == 0) {
    *(byte *)(iVar8 + 0xc) = *(byte *)(iVar8 + 0xc) & 0xfe;
    return 0;
  }
  if (((int)((uint)*(byte *)(iVar8 + 0xc) << 0x1d) < 0) &&
     (pcVar3 = strchr(param_4,0x3f), pcVar3 != (char *)0x0)) {
    iVar5 = curl_maprintf(&DAT_0005c4ec,(int)pcVar3 - (int)param_4,param_4);
  }
  else {
    iVar5 = (*DAT_0007587c)(param_4);
  }
  if (iVar5 != 0) {
    iVar4 = FUN_0005129c(param_1,puVar6,puVar7,param_3,iVar5,local_3c,&local_30,auStack_2c);
    (*DAT_00075874)(iVar5);
    if (iVar4 != 0) {
      return iVar4;
    }
    if (param_2 == 0) {
      pcVar3 = "";
    }
    else {
      pcVar3 = "Proxy-";
    }
    iVar5 = curl_maprintf("%sAuthorization: Digest %s\r\n",pcVar3,local_30);
    pcVar1 = DAT_00075874;
    *piVar9 = iVar5;
    (*pcVar1)(local_30);
    if (*piVar9 != 0) {
      *(byte *)(iVar8 + 0xc) = *(byte *)(iVar8 + 0xc) | 1;
      return 0;
    }
  }
  return 0x1b;
}
