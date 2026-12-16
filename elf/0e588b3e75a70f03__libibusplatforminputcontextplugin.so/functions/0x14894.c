// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000147b4，读写参数对象字段，返回处理结果。
// 名称：FUN_00014894
// 地址：0x14894
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

int FUN_00014894(int param_1)

{
  FUN_000147b4(param_1 + 0x10);
  FUN_000147b4(param_1 + 8);
  FUN_000147b4(param_1 + 4);
  return param_1;
}
