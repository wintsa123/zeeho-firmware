// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415527ee、operator_delete__，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41552808
// 地址：0x41552808
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41552808(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -4) * 0xc + iVar1;
    iVar3 = iVar2;
    while (iVar1 != iVar3) {
      iVar3 = iVar3 + -0xc;
      FUN_415527ee(iVar3);
    }
    operator_delete__((void *)((((uint)(iVar2 - iVar1) >> 2) * 0x2aaaaaab & 0x3fffffff) * -0xc +
                               iVar2 + -8));
  }
  return param_1;
}
