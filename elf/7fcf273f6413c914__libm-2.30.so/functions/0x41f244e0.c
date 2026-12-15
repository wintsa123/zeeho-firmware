// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x7fffffff、0x7ff00000、0x3ff，返回处理结果。
// 名称：FUN_41f244e0
// 地址：0x41f244e0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41f244e0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = param_2 & 0x7fffffff;
  if ((param_2 & 0x7ff00000) != 0) {
    if (uVar1 < 0x7ff00000) {
      return ((int)uVar1 >> 0x14) + -0x3ff;
    }
    return 0x7fffffff;
  }
  if (uVar1 == 0 && param_1 == 0) {
    return -0x7fffffff;
  }
  if (uVar1 != 0) {
    iVar3 = param_2 * 0x800;
    iVar2 = -0x3fe;
    if (iVar3 < 1) {
      return -0x3fe;
    }
    do {
      iVar3 = iVar3 * 2;
      iVar2 = iVar2 + -1;
    } while (0 < iVar3);
    return iVar2;
  }
  iVar2 = -0x413;
  if (param_1 < 1) {
    return -0x413;
  }
  do {
    param_1 = param_1 * 2;
    iVar2 = iVar2 + -1;
  } while (0 < param_1);
  return iVar2;
}
