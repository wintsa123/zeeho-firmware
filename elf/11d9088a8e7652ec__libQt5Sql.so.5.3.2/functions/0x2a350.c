// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a320、FUN_0002a2e4，读写参数对象字段，返回处理结果。
// 名称：FUN_0002a350
// 地址：0x2a350
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002a350(int param_1)

{
  FUN_0002a320(param_1 + 0x10);
  FUN_0002a2e4(param_1);
  return param_1;
}
