// 功能：构造 _Temporary_value 对象。
// 名称：_Temporary_value<testing::TestSuite*const&>
// 地址：0xc8470
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*>
   >::_Temporary_value::_Temporary_value<testing::TestSuite*
   const&>(std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*> >*,
   testing::TestSuite* const&) */

_Temporary_value * __thiscall
std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::_Temporary_value::
_Temporary_value<testing::TestSuite*const&>
          (_Temporary_value *this,vector *param_1,TestSuite **param_2)

{
  TestSuite **ppTVar1;
  TestSuite **ppTVar2;
  allocator *paVar3;

  *(vector **)this = param_1;
  paVar3 = *(allocator **)this;
  ppTVar1 = (TestSuite **)_M_ptr(this);
  ppTVar2 = forward<testing::TestSuite*const&>((type *)param_2);
  allocator_traits<std::allocator<testing::TestSuite*>>::
  construct<testing::TestSuite*,testing::TestSuite*const&>(paVar3,ppTVar1,ppTVar2);
  return this;
}
