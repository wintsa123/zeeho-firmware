// 功能：通过过程链接表转发对 close_ 的调用。
// 名称：close_
// 地址：0xe0114
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void close_(void)

{
  close_();
  return;
}
