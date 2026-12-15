// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4158033a、FUN_4157fd1c，读写参数对象字段，返回处理结果。
// 名称：FUN_41580350
// 地址：0x41580350
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41580350(int param_1)

{
  FUN_4158033a(param_1 + 8);
  FUN_4158033a(param_1 + 4);
  FUN_4157fd1c(param_1);
  return param_1;
}
