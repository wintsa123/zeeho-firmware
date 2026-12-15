// 功能：通过过程链接表转发对 std::thread::join 的调用。
// 名称：join
// 地址：0xe7a98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall std::thread::join(thread *this)

{
  join(this);
  return;
}
