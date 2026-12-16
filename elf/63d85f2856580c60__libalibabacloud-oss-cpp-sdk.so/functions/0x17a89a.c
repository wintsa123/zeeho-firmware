// 功能：构造 atomic 对象。
// 名称：atomic
// 地址：0x17a89a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::atomic<unsigned int>::atomic(unsigned int) */

atomic<unsigned_int> * __thiscall
std::atomic<unsigned_int>::atomic(atomic<unsigned_int> *this,uint param_1)

{
  __atomic_base<unsigned_int>::__atomic_base((__atomic_base<unsigned_int> *)this,param_1);
  return this;
}
