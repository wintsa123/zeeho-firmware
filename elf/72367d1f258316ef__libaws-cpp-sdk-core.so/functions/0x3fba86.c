// 功能：构造 __atomic_base 对象。
// 名称：__atomic_base
// 地址：0x3fba86
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__atomic_base<unsigned int>::__atomic_base(unsigned int) */

__atomic_base<unsigned_int> * __thiscall
std::__atomic_base<unsigned_int>::__atomic_base(__atomic_base<unsigned_int> *this,uint param_1)

{
  *(uint *)this = param_1;
  return this;
}
