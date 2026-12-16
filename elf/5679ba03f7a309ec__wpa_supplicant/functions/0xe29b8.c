// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e2510、FUN_000204c8、FUN_000eb1cc、FUN_000eb010、FUN_000e22cc，使用字符串 "nl80211: Continue using existing interface %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000e29b8
// 地址：0xe29b8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000e29b8(int *param_1,char *param_2,int param_3,int param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar3 = param_5;
  uVar4 = param_6;
  uVar5 = param_7;
  iVar1 = FUN_000e2510();
  if (iVar1 == -0x17) {
    uVar2 = if_nametoindex(param_2);
    if (uVar2 == 0) {
      return -0x17;
    }
    if (param_8 != 0) {
      FUN_000204c8(2,"nl80211: Continue using existing interface %s",param_2,param_8,uVar3,uVar4,
                   uVar5);
      if (param_4 == 0) {
        return -0x17;
      }
      if (param_3 == 6) {
        return -0x17;
      }
      iVar1 = FUN_000eb1cc(*(undefined4 *)(*param_1 + 0x30),param_2,param_4);
      if (-1 < iVar1) {
        return -0x17;
      }
      iVar1 = FUN_000eb010(*(undefined4 *)(*param_1 + 0x30),param_2,0);
      if (((iVar1 < 0) ||
          (iVar1 = FUN_000eb1cc(*(undefined4 *)(*param_1 + 0x30),param_2,param_4), iVar1 < 0)) ||
         (iVar1 = FUN_000eb010(*(undefined4 *)(*param_1 + 0x30),param_2,1), iVar1 < 0)) {
        return -1;
      }
      return -0x17;
    }
    FUN_000204c8(3,"Try to remove and re-create %s",param_2,0,uVar3,uVar4,uVar5);
    uVar2 = if_nametoindex(param_2);
    FUN_000e22cc(param_1,uVar2);
    iVar1 = FUN_000e2510(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  if ((-1 < iVar1) && (param_3 - 8U < 2)) {
    FUN_000204c8(2,"nl80211: Interface %s created for P2P - disable 11b rates",param_2);
    FUN_000dc9e2(param_1,iVar1,1);
  }
  return iVar1;
}
