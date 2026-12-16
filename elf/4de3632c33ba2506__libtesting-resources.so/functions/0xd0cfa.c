// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0xd0cfa
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<testing::TestProperty*>::move_iterator(testing::TestProperty*) */

move_iterator<testing::TestProperty*> * __thiscall
std::move_iterator<testing::TestProperty*>::move_iterator
          (move_iterator<testing::TestProperty*> *this,TestProperty *param_1)

{
  *(TestProperty **)this = param_1;
  return this;
}
