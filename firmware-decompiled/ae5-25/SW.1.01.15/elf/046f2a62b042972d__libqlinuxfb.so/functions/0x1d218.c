// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ace0，读写参数对象字段，返回处理结果。
// 名称：FUN_0001d218
// 地址：0x1d218
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

int FUN_0001d218(int param_1)

{
  FUN_0001ace0(param_1 + 4);
  FUN_0001ace0(param_1);
  return param_1;
}
