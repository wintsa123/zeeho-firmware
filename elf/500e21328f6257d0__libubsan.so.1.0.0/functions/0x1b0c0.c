// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0001b0c0
// 地址：0x1b0c0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b0c0(int param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = *(int **)(param_1 + 0x28);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    while ((param_2 < (uint)piVar1[1] || ((uint)piVar1[2] <= param_2))) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        return 0;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}
