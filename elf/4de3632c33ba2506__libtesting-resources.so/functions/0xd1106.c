// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0xd1106
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<testing::TestEventListener**>::move_iterator(testing::TestEventListener**) */

move_iterator<testing::TestEventListener**> * __thiscall
std::move_iterator<testing::TestEventListener**>::move_iterator
          (move_iterator<testing::TestEventListener**> *this,TestEventListener **param_1)

{
  *(TestEventListener ***)this = param_1;
  return this;
}
