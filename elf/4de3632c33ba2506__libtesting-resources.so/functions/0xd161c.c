// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0xd161c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<testing::TestSuite**>::move_iterator(testing::TestSuite**) */

move_iterator<testing::TestSuite**> * __thiscall
std::move_iterator<testing::TestSuite**>::move_iterator
          (move_iterator<testing::TestSuite**> *this,TestSuite **param_1)

{
  *(TestSuite ***)this = param_1;
  return this;
}
