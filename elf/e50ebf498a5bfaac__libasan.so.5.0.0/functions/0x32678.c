// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo、FUN_000ed68c、__errno_location，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_00032678
// 地址：0x32678
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_00032678(uint param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;

  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
    uVar4 = DAT_00187970 - 1;
    uVar5 = DAT_00187970 & uVar4;
  }
  else {
    uVar4 = DAT_00187970 - 1;
    uVar5 = DAT_00187970 & uVar4;
  }
  uVar1 = DAT_00187970;
  if (uVar5 != 0) {
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar4 = uVar4 + param_1 & -DAT_00187970;
  if (uVar4 < param_1) {
    piVar3 = __errno_location();
    *piVar3 = 0xc;
    iVar2 = FUN_000dc3d4();
    if (iVar2 != 0) {
      return 0;
    }
    FUN_000d71e0(param_1,param_2);
  }
  else if (param_1 == 0) {
    uVar4 = DAT_00187970;
  }
  iVar2 = FUN_000346a4(&DAT_00132240,uVar4,uVar1,param_2,1,1);
  if (iVar2 == 0) {
    FUN_000dde4c();
  }
  return iVar2;
}
