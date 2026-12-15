// 功能：从 move_iterator<testing::TestSuite**> 取出底层 testing::TestSuite** 指针并再次调用 __miter_base，返回用于迭代器分派的基础指针。
// 名称：__miter_base<testing::TestSuite**>
// 地址：0xd42d6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* decltype (__miter_base(({parm#1}.base)()))
   std::__miter_base<testing::TestSuite**>(std::move_iterator<testing::TestSuite**>) */

TestSuite ** std::__miter_base<testing::TestSuite**>(undefined4 param_1)

{
  TestSuite **ppTVar1;
  undefined4 local_c;

  local_c = param_1;
  ppTVar1 = (TestSuite **)
            move_iterator<testing::TestSuite**>::base
                      ((move_iterator<testing::TestSuite**> *)&local_c);
  ppTVar1 = __miter_base<testing::TestSuite**>(ppTVar1);
  return ppTVar1;
}
