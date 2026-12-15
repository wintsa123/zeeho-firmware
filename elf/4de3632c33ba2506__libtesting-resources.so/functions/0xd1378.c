// 功能：构造 move_iterator 对象。
// 名称：move_iterator
// 地址：0xd1378
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<testing::internal::TraceInfo*>::move_iterator(testing::internal::TraceInfo*)
    */

move_iterator<testing::internal::TraceInfo*> * __thiscall
std::move_iterator<testing::internal::TraceInfo*>::move_iterator
          (move_iterator<testing::internal::TraceInfo*> *this,TraceInfo *param_1)

{
  *(TraceInfo **)this = param_1;
  return this;
}
