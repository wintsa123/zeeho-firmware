// 功能：解引用 move_iterator 以访问所指对象。
// 名称：operator*
// 地址：0xd38f8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<testing::internal::TraceInfo*>::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::move_iterator<testing::internal::TraceInfo*>::operator*
          (move_iterator<testing::internal::TraceInfo*> *this)

{
  return *(undefined4 *)this;
}
