// 功能：实现 warning：输出日志或调试信息；调用 QMessageLogger::warning、FUN_414dc7e8、FUN_414db6d8，返回处理结果。
// 名称：warning
// 地址：0x414db704
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageLogger::warning() const */

void QMessageLogger::warning(void)

{
  int *in_r0;

  FUN_414dc7e8();
  FUN_414db6d8(*in_r0 + 0x18);
  return;
}
