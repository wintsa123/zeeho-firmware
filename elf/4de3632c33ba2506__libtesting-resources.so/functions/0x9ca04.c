// 功能：通过过程链接表转发对 testing::internal::AnyEq::operator() 的调用。
// 名称：operator()
// 地址：0x9ca04
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

bool __thiscall testing::internal::AnyEq::operator()(AnyEq *this,string *param_1,string *param_2)

{
  bool bVar1;

  bVar1 = operator()(this,param_1,param_2);
  return bVar1;
}
