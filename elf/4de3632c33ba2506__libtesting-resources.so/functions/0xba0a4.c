// 功能：构造 atomic 对象。
// 名称：atomic
// 地址：0xba0a4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::atomic<int>::atomic(int) */

atomic<int> * __thiscall std::atomic<int>::atomic(atomic<int> *this,int param_1)

{
  __atomic_base<int>::__atomic_base((__atomic_base<int> *)this,param_1);
  return this;
}
