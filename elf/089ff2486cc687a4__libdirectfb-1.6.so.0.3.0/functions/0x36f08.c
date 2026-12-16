// 功能：将调用转交给 DirectResultString，不传入参数。
// 名称：DirectFBErrorString
// 地址：0x36f08
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void DirectFBErrorString(void)

{
  DirectResultString();
  return;
}
