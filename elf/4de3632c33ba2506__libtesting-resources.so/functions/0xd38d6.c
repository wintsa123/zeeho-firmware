// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0xd38d6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<testing::internal::TraceInfo*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<testing::internal::TraceInfo*> * __thiscall
std::move_iterator<testing::internal::TraceInfo*>::operator++
          (move_iterator<testing::internal::TraceInfo*> *this)

{
  *(int *)this = *(int *)this + 0x20;
  return this;
}
