// 功能：通过过程链接表转发对 std::thread::thread 的调用。
// 名称：thread
// 地址：0x2f424c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::thread::thread(thread *this,thread *param_1)

{
  thread(this,param_1);
  return;
}
