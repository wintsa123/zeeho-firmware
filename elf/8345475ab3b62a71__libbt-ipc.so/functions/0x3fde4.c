// 功能：查询/删除已配对设备列表命令：带参数时按序号、全 F 地址或指定地址删除配对设备并上报绑定结果，无参数时输出 +PLIST 列表与结束标记 +PLIST=E。
// 名称：cmdQueryDeletePairedList
// 地址：0x3fde4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 cmdQueryDeletePairedList(char *param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  size_t __n;
  char *param8;
  uint uVar4;
  uint param4;
  uint uVar5;
  undefined1 auStack_850 [8];
  char local_848 [4];
  undefined4 uStack_844;
  undefined4 uStack_840;
  undefined4 uStack_83c;
  undefined4 uStack_835;
  undefined4 uStack_831;
  undefined4 uStack_82d;
  char local_828 [2052];

  if (param_2 != 0) {
    if (param_2 == 1) {
      bVar1 = *param_1 - 0x30;
      if (bVar1 < 4) {
        if (*param_1 == '0') {
          cVar2 = '\0';
        }
        else {
          iVar3 = app_get_paired_device(bVar1,0,0);
          if (iVar3 == 0) {
            return 0x52;
          }
          cVar2 = *param_1 + -0x30;
        }
        app_delete_paired_device_of_index(cVar2);
        return 0x50;
      }
    }
    else if (param_2 == 0xc) {
      iVar3 = memcmp(param_1,"FFFFFFFFFFFF",0xc);
      if (iVar3 == 0) {
        app_delete_paired_device_of_index();
        app_delete_paired_device_of_index(1);
        app_delete_paired_device_of_index(2);
        AT_INDICATE_BOND_RESULT(auStack_850,0,0);
        return 0x50;
      }
      iVar3 = str2hex(auStack_850,param_1,0xc);
      if (iVar3 != 0) {
        app_delete_paired_device_of_addr(auStack_850);
        AT_INDICATE_BOND_RESULT(auStack_850,0);
        return 0x50;
      }
    }
    return 0x52;
  }
  param4 = 1;
  do {
    while( true ) {
      local_828[0] = '\0';
      local_828[1] = '\0';
      local_828[2] = '\0';
      local_828[3] = '\0';
      memset(local_828 + 4,0,0x7fc);
      uStack_844 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_840 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_83c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_848[0] = '\0';
      local_848[1] = '\0';
      local_848[2] = '\0';
      local_848[3] = '\0';
      uStack_835 = uStack_844;
      uStack_831 = uStack_840;
      uStack_82d = uStack_83c;
      iVar3 = app_get_paired_device(param4 & 0xff,auStack_850,local_848,0);
      if (iVar3 == 0) goto LAB_0003ff08;
      __n = strlen(local_848);
      iVar3 = app_get_paired_device_supported_profile(param4 & 0xff);
      param8 = (char *)bd_addr_to_str(auStack_850);
      uVar4 = snprintf(local_828,0x800,"\r\n%s=%u%c%d%c%s","+PLIST",param4,0xff,iVar3,0xff,param8);
      uVar4 = uVar4 & 0xffff;
      uVar5 = uVar4 + 1;
      if (__n != 0) break;
      param4 = param4 + 1;
      local_828[uVar4] = '\r';
      local_828[uVar5 & 0xffff] = '\n';
      local_828[uVar4 + 2 & 0xffff] = '\0';
      UPRINT("%s",local_828);
      if (param4 == 4) goto LAB_0003ff08;
    }
    local_828[uVar4] = -1;
    param4 = param4 + 1;
    uVar4 = (uVar5 & 0xffff) + __n & 0xffff;
    memcpy(local_828 + (uVar5 & 0xffff),local_848,__n);
    local_828[uVar4] = '\r';
    local_828[uVar4 + 1 & 0xffff] = '\n';
    local_828[uVar4 + 2 & 0xffff] = '\0';
    UPRINT("%s",local_828);
  } while (param4 != 4);
LAB_0003ff08:
  UPRINT("\r\n%s=E\r\n","+PLIST");
  return 0x50;
}
