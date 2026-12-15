// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000248b0。
// 名称：FUN_0002aac8
// 地址：0x2aac8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002aac8(undefined4 *param_1,char param_2)

{
  QTextStream::operator<<((QTextStream *)*param_1,param_2);
  FUN_000248b0(param_1);
  return;
}
