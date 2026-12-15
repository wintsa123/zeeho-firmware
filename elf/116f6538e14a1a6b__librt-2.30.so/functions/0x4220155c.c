// 功能：通过过程链接表转发对 __libc_fatal 的调用。
// 名称：__libc_fatal
// 地址：0x4220155c
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void __libc_fatal(void)

{
                    /* WARNING: Subroutine does not return */
  __libc_fatal();
}
