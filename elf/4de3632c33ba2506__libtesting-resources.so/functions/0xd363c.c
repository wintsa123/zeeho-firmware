// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0xd363c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<testing::TestProperty*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<testing::TestProperty*> * __thiscall
std::move_iterator<testing::TestProperty*>::operator++(move_iterator<testing::TestProperty*> *this)

{
  *(int *)this = *(int *)this + 0x30;
  return this;
}
