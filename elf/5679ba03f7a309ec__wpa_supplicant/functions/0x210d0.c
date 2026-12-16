// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_00020e90、FUN_00020f7a、FUN_0001f8f2、FUN_00020f40，根据条件分支处理，返回处理结果。
// 名称：FUN_000210d0
// 地址：0x210d0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000210d0(char *param_1)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  sVar1 = strlen(param_1);
  if ((sVar1 & 1) == 0) {
    uVar5 = sVar1 >> 1;
    iVar2 = FUN_00020e90(uVar5);
    if (iVar2 != 0) {
      uVar3 = FUN_00020f7a(iVar2,uVar5);
      iVar4 = FUN_0001f8f2(param_1,uVar3,uVar5);
      if (iVar4 == 0) {
        return iVar2;
      }
      FUN_00020f40(iVar2);
      return 0;
    }
  }
  return 0;
}
