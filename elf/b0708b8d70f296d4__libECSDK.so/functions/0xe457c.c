// 功能：通过过程链接表转发对 std::ostream::flush 的调用。
// 名称：flush
// 地址：0xe457c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::ostream::flush(ostream *this)

{
  flush(this);
  return;
}
