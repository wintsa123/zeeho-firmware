// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7bdc、FUN_414d7bbc，读写参数对象字段，返回处理结果。
// 名称：FUN_4155c96c
// 地址：0x4155c96c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4155c96c(int param_1)

{
  FUN_414d7bdc(param_1 + 4);
  FUN_414d7bbc(param_1);
  return param_1;
}
