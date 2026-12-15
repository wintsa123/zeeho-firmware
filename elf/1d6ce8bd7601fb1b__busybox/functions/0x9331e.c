// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099c88，包含循环遍历，返回处理结果。
// 名称：FUN_0009331e
// 地址：0x9331e
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009331e(int *param_1,undefined4 param_2)

{
  int iVar1;

  while ((param_1 != (int *)0x0 && (iVar1 = FUN_00099c88(param_1[1],param_2,0), iVar1 != 0))) {
    param_1 = (int *)*param_1;
  }
  return (int)param_1;
}
