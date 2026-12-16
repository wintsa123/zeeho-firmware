// 功能：TestPropertyKeyIs：执行函数调用运算。
// 名称：operator()
// 地址：0xbba12
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TestPropertyKeyIs::TEMPNAMEPLACEHOLDERVALUE(testing::TestProperty const&)
   const */

bool __thiscall
testing::internal::TestPropertyKeyIs::operator()(TestPropertyKeyIs *this,TestProperty *param_1)

{
  bool bVar1;
  char *pcVar2;

  pcVar2 = (char *)TestProperty::key();
  bVar1 = std::operator==(pcVar2,(string *)this);
  return bVar1;
}
