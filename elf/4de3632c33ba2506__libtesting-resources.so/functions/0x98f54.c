// 功能：通过过程链接表转发对 __gnu_cxx::__ops::_Iter_pred::operator() 的调用。
// 名称：operator()
// 地址：0x98f54
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

bool __thiscall __gnu_cxx::__ops::_Iter_pred<testing::internal::TestPropertyKeyIs>::operator()(void)

{
  bool bVar1;

  bVar1 = operator()();
  return bVar1;
}
