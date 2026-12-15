// 功能：用给定 testing::TestEventListener** 构造 move_iterator 并返回，供 vector<testing::TestEventListener*> 搬迁元素时使用。
// 名称：__make_move_if_noexcept_iterator<testing::TestEventListener*,std::move_iterator<testing::TestEventListener**>>
// 地址：0xcf4da
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<testing::TestEventListener**>
   std::__make_move_if_noexcept_iterator<testing::TestEventListener*,
   std::move_iterator<testing::TestEventListener**> >(testing::TestEventListener**) */

undefined4
std::
__make_move_if_noexcept_iterator<testing::TestEventListener*,std::move_iterator<testing::TestEventListener**>>
          (TestEventListener **param_1)

{
  undefined4 local_c;

  move_iterator<testing::TestEventListener**>::move_iterator
            ((move_iterator<testing::TestEventListener**> *)&local_c,param_1);
  return local_c;
}
