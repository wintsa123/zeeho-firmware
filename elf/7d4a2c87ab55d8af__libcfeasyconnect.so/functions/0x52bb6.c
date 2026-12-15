// 功能：QString::arg(int, int, int, QChar) const：转发到 ::QString::arg 完成整数占位符格式化替换，返回结果串。
// 名称：arg
// 地址：0x52bb6
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QString::arg(int, int, int, QChar) const */

undefined4 QString::arg(undefined4 param_1)

{
  ::QString::arg();
  return param_1;
}
