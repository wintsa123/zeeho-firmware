// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0xc1bc4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<testing::TestProperty, std::allocator<testing::TestProperty> >::~_Vector_base()
    */

_Vector_base<testing::TestProperty,std::allocator<testing::TestProperty>> * __thiscall
std::_Vector_base<testing::TestProperty,std::allocator<testing::TestProperty>>::~_Vector_base
          (_Vector_base<testing::TestProperty,std::allocator<testing::TestProperty>> *this)

{
  _M_deallocate(this,*(TestProperty **)this,(*(int *)(this + 8) - *(int *)this >> 4) * -0x55555555);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
