// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0xc0b52
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::allocator<testing::internal::edit_distance::EditType>::~allocator() */

allocator<testing::internal::edit_distance::EditType> * __thiscall
std::allocator<testing::internal::edit_distance::EditType>::~allocator
          (allocator<testing::internal::edit_distance::EditType> *this)

{
  __gnu_cxx::new_allocator<testing::internal::edit_distance::EditType>::~new_allocator
            ((new_allocator<testing::internal::edit_distance::EditType> *)this);
  return this;
}
