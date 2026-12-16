// 功能：析构 _Temporary_value 对象。
// 名称：~_Temporary_value
// 地址：0xc84ac
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*>
   >::_Temporary_value::~_Temporary_value() */

_Temporary_value * __thiscall
std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::_Temporary_value::
~_Temporary_value(_Temporary_value *this)

{
  TestSuite **ppTVar1;
  allocator *paVar2;

  paVar2 = *(allocator **)this;
  ppTVar1 = (TestSuite **)_M_ptr(this);
  allocator_traits<std::allocator<testing::TestSuite*>>::destroy<testing::TestSuite*>
            (paVar2,ppTVar1);
  return this;
}
