// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果。
// 名称：FUN_00099d9c
// 地址：0x99d9c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00099d9c(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc) + -1;
  *(int *)(param_1 + 0xc) = iVar1;
  return *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar1 * 4);
}
