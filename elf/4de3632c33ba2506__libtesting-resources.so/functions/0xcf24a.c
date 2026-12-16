// 功能：用给定 testing::TestInfo** 构造 move_iterator 并返回，供 vector<testing::TestInfo*> 搬迁元素时使用。
// 名称：__make_move_if_noexcept_iterator<testing::TestInfo*,std::move_iterator<testing::TestInfo**>>
// 地址：0xcf24a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<testing::TestInfo**> std::__make_move_if_noexcept_iterator<testing::TestInfo*,
   std::move_iterator<testing::TestInfo**> >(testing::TestInfo**) */

undefined4
std::__make_move_if_noexcept_iterator<testing::TestInfo*,std::move_iterator<testing::TestInfo**>>
          (TestInfo **param_1)

{
  undefined4 local_c;

  move_iterator<testing::TestInfo**>::move_iterator
            ((move_iterator<testing::TestInfo**> *)&local_c,param_1);
  return local_c;
}
