// 功能：构造 thread 对象。
// 名称：thread
// 地址：0x3ad5f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::thread::thread() */

thread * __thiscall std::thread::thread(thread *this)

{
  id::id((id *)this);
  return this;
}
