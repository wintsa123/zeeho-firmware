// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4194f9ea，读写参数对象字段，返回处理结果。
// 名称：FUN_4194fa1a
// 地址：0x4194fa1a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4194fa1a(int *param_1)

{
  FUN_4194f9ea();
  return *(int *)(*param_1 + 0xc) + *param_1;
}
