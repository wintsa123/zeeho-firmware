// 功能：实现 debug：输出日志或调试信息；调用 QMessageLogger::debug、FUN_414dc7e8、FUN_414db6d8，返回处理结果。
// 名称：debug
// 地址：0x414db6ea
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageLogger::debug() const */

void QMessageLogger::debug(void)

{
  int *in_r0;

  FUN_414dc7e8();
  FUN_414db6d8(*in_r0 + 0x18);
  return;
}
