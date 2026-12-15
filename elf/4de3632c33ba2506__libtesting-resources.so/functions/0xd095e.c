// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0xd095e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<testing::internal::edit_distance::EditType*>::move_iterator(testing::internal::edit_distance::EditType*)
    */

move_iterator<testing::internal::edit_distance::EditType*> * __thiscall
std::move_iterator<testing::internal::edit_distance::EditType*>::move_iterator
          (move_iterator<testing::internal::edit_distance::EditType*> *this,EditType *param_1)

{
  *(EditType **)this = param_1;
  return this;
}
