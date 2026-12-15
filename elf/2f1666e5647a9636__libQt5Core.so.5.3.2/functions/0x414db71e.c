// 功能：实现 critical：处理相关业务逻辑；调用 QMessageLogger::critical、FUN_414dc7e8、FUN_414db6d8，返回处理结果。
// 名称：critical
// 地址：0x414db71e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMessageLogger::critical() const */

void QMessageLogger::critical(void)

{
  int *in_r0;

  FUN_414dc7e8();
  FUN_414db6d8(*in_r0 + 0x18);
  return;
}
