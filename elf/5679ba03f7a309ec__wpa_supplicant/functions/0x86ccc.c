// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34、FUN_0001f814、strstr、atoi、FUN_00091724，使用字符串 "CTRL_IFACE DEAUTHENTICATE %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00086ccc
// 地址：0x86ccc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00086ccc(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  uint local_48 [2];
  undefined4 local_40;
  uint uStack_3c;
  undefined2 local_36;
  undefined2 uStack_34;
  undefined2 local_32;
  undefined4 local_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  uint local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (*(int *)(param_1 + 0xa74) == 0) {
    return -1;
  }
  iVar1 = **(int **)(*(int *)(param_1 + 0xa74) + 0x28);
  FUN_00020a34(*(undefined4 *)(iVar1 + 0x528),2,"CTRL_IFACE DEAUTHENTICATE %s",param_2);
  iVar2 = FUN_0001f814(param_2,local_48);
  if (iVar2 == 0) {
    pcVar3 = strstr(param_2," reason=");
    if (pcVar3 == (char *)0x0) {
      uVar4 = 2;
    }
    else {
      uVar4 = atoi(pcVar3 + 8);
      uVar4 = uVar4 & 0xffff;
    }
    pcVar3 = strstr(param_2," test=");
    if (pcVar3 == (char *)0x0) {
      pcVar3 = strstr(param_2," tx=0");
      if (pcVar3 == (char *)0x0) {
        FUN_00091724(iVar1,local_48,uVar4);
      }
      else {
        FUN_00094f68(iVar1,local_48);
      }
      iVar5 = FUN_0008b624(iVar1,local_48);
      iVar2 = 0;
      if (iVar5 == 0) {
        if ((local_48[0] & 0xff) == 0xff) {
          FUN_0008c738(iVar1,0);
        }
      }
      else {
        FUN_0008bd18(iVar1,iVar5,uVar4);
      }
    }
    else {
      iVar2 = atoi(pcVar3 + 6);
      uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_40 = 0xc0;
      local_20 = 0;
      local_30 = *(undefined4 *)(iVar1 + 0x11);
      uStack_3c = local_48[0];
      local_32 = *(undefined2 *)(iVar1 + 0x15);
      local_36 = (undefined2)local_30;
      uStack_34 = (undefined2)((uint)local_30 >> 0x10);
      _uStack_2c = CONCAT22((short)((uint)uStack_24 >> 0x10),local_32);
      local_28 = uVar4;
      uStack_1c = uStack_24;
      iVar2 = FUN_000916f2(iVar1,&local_40,0x1a,0,0,0,iVar2 == 0);
      iVar2 = iVar2 >> 0x1f;
    }
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}
