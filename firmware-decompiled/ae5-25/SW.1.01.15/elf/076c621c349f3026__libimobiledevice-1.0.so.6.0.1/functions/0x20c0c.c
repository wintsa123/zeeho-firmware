// 功能：实现 debugserver_client_set_argv：设置、写入或发送数据；调用 calloc、strlen、asprintf、free、malloc，使用字符串 ",%d,%d,"，根据条件分支处理，包含循环遍历。
// 名称：debugserver_client_set_argv
// 地址：0x20c0c
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

undefined4 debugserver_client_set_argv(int param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  char *pcVar4;
  byte bVar5;
  char *__s;
  size_t sVar6;
  char *__src;
  size_t sVar7;
  undefined1 *__dest;
  undefined4 uVar8;
  byte *pbVar9;
  int iVar10;
  int param3;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined1 *__dest_00;
  undefined1 *local_3c;
  char *local_2c [2];

  if (param_1 == 0 || param_2 == 0) {
    uVar8 = 0xffffffff;
  }
  else {
    iVar12 = 0;
    if (param_3 != 0) {
      iVar12 = param_2;
    }
    if ((param_3 == 0 || param_2 == 0) || iVar12 < 0) {
      local_3c = calloc(1,1);
    }
    else {
      puVar13 = (undefined4 *)(param_3 + -4);
      iVar12 = 0;
      param3 = 0;
      puVar11 = puVar13;
      do {
        puVar11 = puVar11 + 1;
        if ((char *)*puVar11 == (char *)0x0) break;
        local_2c[0] = (char *)0x0;
        sVar6 = strlen((char *)*puVar11);
        iVar10 = param3 + 1;
        asprintf(local_2c,",%d,%d,",sVar6 << 1,param3);
        pcVar4 = local_2c[0];
        sVar6 = strlen(local_2c[0]);
        sVar7 = strlen((char *)*puVar11);
        free(pcVar4);
        iVar12 = iVar12 + sVar6 + sVar7 * 2;
        param3 = iVar10;
      } while (iVar10 < param_2);
      local_3c = calloc(iVar12 + 1,1);
      iVar12 = 0;
      __dest_00 = local_3c;
      do {
        puVar13 = puVar13 + 1;
        if ((char *)*puVar13 == (char *)0x0) break;
        local_2c[0] = (char *)0x0;
        sVar6 = strlen((char *)*puVar13);
        sVar6 = sVar6 * 2;
        asprintf(local_2c,",%d,%d,",sVar6,iVar12);
        __src = malloc(sVar6);
        __s = local_2c[0];
        pbVar9 = (byte *)*puVar13;
        bVar2 = *pbVar9;
        pcVar4 = __src;
        while (uVar3 = (uint)(char)bVar2, uVar3 != 0) {
          bVar5 = bVar2 >> 4;
          pbVar9 = pbVar9 + 1;
          bVar2 = *pbVar9;
          cVar1 = "0123456789ABCDEF"[uVar3 & 0xf];
          *pcVar4 = "0123456789ABCDEF"[bVar5];
          pcVar4[1] = cVar1;
          pcVar4 = pcVar4 + 2;
        }
        iVar12 = iVar12 + 1;
        sVar7 = strlen(local_2c[0]);
        memcpy(__dest_00,__s,sVar7);
        sVar7 = strlen(__s);
        __dest = __dest_00 + sVar7;
        __dest_00 = __dest + sVar6;
        memcpy(__dest,__src,sVar6);
        free(__s);
        free(__src);
      } while (iVar12 < param_2);
    }
    *local_3c = 0x41;
    local_2c[0] = (char *)0x0;
    debugserver_command_new(local_3c,0,0,local_2c);
    uVar8 = debugserver_client_send_command(param_1,local_2c[0],param_4,0);
    debugserver_command_free(local_2c[0]);
    free(local_3c);
  }
  return uVar8;
}
