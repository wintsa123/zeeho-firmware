// 功能：用给定 testing::TestProperty* 构造 move_iterator 并返回，供 vector<testing::TestProperty> 搬迁元素时使用。
// 名称：__make_move_if_noexcept_iterator<testing::TestProperty,std::move_iterator<testing::TestProperty*>>
// 地址：0xcefe4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<testing::TestProperty*>
   std::__make_move_if_noexcept_iterator<testing::TestProperty,
   std::move_iterator<testing::TestProperty*> >(testing::TestProperty*) */

undefined4
std::
__make_move_if_noexcept_iterator<testing::TestProperty,std::move_iterator<testing::TestProperty*>>
          (TestProperty *param_1)

{
  undefined4 local_c;

  move_iterator<testing::TestProperty*>::move_iterator
            ((move_iterator<testing::TestProperty*> *)&local_c,param_1);
  return local_c;
}
