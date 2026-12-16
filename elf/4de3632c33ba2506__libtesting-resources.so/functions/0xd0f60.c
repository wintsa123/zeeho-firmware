// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0xd0f60
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<testing::TestInfo**>::move_iterator(testing::TestInfo**) */

move_iterator<testing::TestInfo**> * __thiscall
std::move_iterator<testing::TestInfo**>::move_iterator
          (move_iterator<testing::TestInfo**> *this,TestInfo **param_1)

{
  *(TestInfo ***)this = param_1;
  return this;
}
