// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41011198、CARRY4，操作全局量 DAT_41029938、DAT_41029918，根据条件分支处理，返回处理结果。
// 名称：FUN_410111f0
// 地址：0x410111f0
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_410111f0(uint param_1)

{
  uint uVar1;
  int iVar2;

  if (((DAT_41029938 == 0) || (DAT_41029918 != 0)) && (iVar2 = FUN_41011198(0), iVar2 < 0)) {
    return 0xffffffff;
  }
  uVar1 = DAT_41029938;
  if (param_1 == 0) {
    return DAT_41029938;
  }
  if ((int)param_1 < 1) {
    if (DAT_41029938 < -param_1) {
      DAT_41029954 = 0xc;
      return 0xffffffff;
    }
  }
  else if (CARRY4(DAT_41029938,param_1)) {
    DAT_41029954 = 0xc;
    return 0xffffffff;
  }
  iVar2 = FUN_41011198(DAT_41029938 + param_1);
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  return uVar1;
}
