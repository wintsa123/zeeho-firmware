// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c，读写参数对象字段。
// 名称：FUN_00099db6
// 地址：0x99db6
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00099db6(int param_1)

{
  FUN_0008603c(*(undefined4 *)(param_1 + 0x10));
  FUN_0008603c(param_1);
  return;
}
