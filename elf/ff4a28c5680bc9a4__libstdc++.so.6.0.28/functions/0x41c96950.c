// 功能：通过过程链接表转发对 std::__throw_bad_cast 的调用。
// 名称：__throw_bad_cast
// 地址：0x41c96950
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__throw_bad_cast(void)

{
                    /* WARNING: Subroutine does not return */
  __throw_bad_cast();
}
