// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<std::move_iterator<testing::Environment**>,testing::Environment**,testing::Environment*>
// 地址：0x97ff4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Environment **
std::
__uninitialized_copy_a<std::move_iterator<testing::Environment**>,testing::Environment**,testing::Environment*>
          (void)

{
  Environment **ppEVar1;

  ppEVar1 = __uninitialized_copy_a<std::move_iterator<testing::Environment**>,testing::Environment**,testing::Environment*>
                      ();
  return ppEVar1;
}
