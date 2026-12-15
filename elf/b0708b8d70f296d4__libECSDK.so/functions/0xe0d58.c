// 功能：通过过程链接表转发对 std::wfilebuf::close 的调用。
// 名称：close
// 地址：0xe0d58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::wfilebuf::close(wfilebuf *this)

{
  close(this);
  return;
}
