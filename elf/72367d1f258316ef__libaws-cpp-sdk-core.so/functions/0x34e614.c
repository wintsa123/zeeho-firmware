// 功能：构造 id 对象。
// 名称：id
// 地址：0x34e614
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::thread::id::id(unsigned long) */

id * __thiscall std::thread::id::id(id *this,ulong param_1)

{
  *(ulong *)this = param_1;
  return this;
}
