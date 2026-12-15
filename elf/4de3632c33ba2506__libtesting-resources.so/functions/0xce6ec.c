// 功能：用给定 testing::internal::edit_distance::EditType* 构造 move_iterator 并返回，供 vector<testing::internal::edit_distance::EditType> 搬迁元素时使用。
// 名称：__make_move_if_noexcept_iterator<testing::internal::edit_distance::EditType,std::move_iterator<testing::internal::edit_distance::EditType*>>
// 地址：0xce6ec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<testing::internal::edit_distance::EditType*>
   std::__make_move_if_noexcept_iterator<testing::internal::edit_distance::EditType,
   std::move_iterator<testing::internal::edit_distance::EditType*>
   >(testing::internal::edit_distance::EditType*) */

undefined4
std::
__make_move_if_noexcept_iterator<testing::internal::edit_distance::EditType,std::move_iterator<testing::internal::edit_distance::EditType*>>
          (EditType *param_1)

{
  undefined4 local_c;

  move_iterator<testing::internal::edit_distance::EditType*>::move_iterator
            ((move_iterator<testing::internal::edit_distance::EditType*> *)&local_c,param_1);
  return local_c;
}
