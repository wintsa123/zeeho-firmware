// 功能：通过过程链接表转发对 testing::internal::posix::Abort 的调用。
// 名称：Abort
// 地址：0x993f8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void testing::internal::posix::Abort(void)

{
                    /* WARNING: Subroutine does not return */
  Abort();
}
