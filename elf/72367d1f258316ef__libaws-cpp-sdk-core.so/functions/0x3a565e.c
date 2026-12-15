// 功能：thread：交换对象内容。
// 名称：swap
// 地址：0x3a565e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::thread::swap(std::thread&) */

void __thiscall std::thread::swap(thread *this,thread *param_1)

{
  swap<std::thread::id>((id *)this,(id *)param_1);
  return;
}
