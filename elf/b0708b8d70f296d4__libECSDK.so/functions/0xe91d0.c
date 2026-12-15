// 功能：通过过程链接表转发对 std::thread::detach 的调用。
// 名称：detach
// 地址：0xe91d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::thread::detach(thread *this)

{
  detach(this);
  return;
}
