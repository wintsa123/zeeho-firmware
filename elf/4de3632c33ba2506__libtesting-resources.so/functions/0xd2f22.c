// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0xd2f22
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<testing::TestPartResult*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<testing::TestPartResult*> * __thiscall
std::move_iterator<testing::TestPartResult*>::operator++
          (move_iterator<testing::TestPartResult*> *this)

{
  *(int *)this = *(int *)this + 0x50;
  return this;
}
