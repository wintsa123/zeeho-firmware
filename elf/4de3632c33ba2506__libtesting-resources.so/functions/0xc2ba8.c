// 功能：析构 _Vector_base 对象。
// 名称：~_Vector_base
// 地址：0xc2ba8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<testing::Environment*, std::allocator<testing::Environment*> >::~_Vector_base()
    */

_Vector_base<testing::Environment*,std::allocator<testing::Environment*>> * __thiscall
std::_Vector_base<testing::Environment*,std::allocator<testing::Environment*>>::~_Vector_base
          (_Vector_base<testing::Environment*,std::allocator<testing::Environment*>> *this)

{
  _M_deallocate(this,*(Environment ***)this,*(int *)(this + 8) - *(int *)this >> 2);
  _Vector_impl::~_Vector_impl((_Vector_impl *)this);
  return this;
}
