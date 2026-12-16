// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192f6d4，读写参数对象字段，返回处理结果。
// 名称：FUN_4192f714
// 地址：0x4192f714
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4192f714(int *param_1)

{
  FUN_4192f6d4();
  return *(int *)(*param_1 + 0xc) + *param_1;
}
