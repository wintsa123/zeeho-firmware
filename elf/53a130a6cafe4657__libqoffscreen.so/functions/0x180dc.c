// 功能：通过过程链接表转发对 QDir::operator[] 的调用。
// 名称：operator[]
// 地址：0x180dc
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QDir::operator[](int param_1)

{
  operator[](param_1);
  return;
}
