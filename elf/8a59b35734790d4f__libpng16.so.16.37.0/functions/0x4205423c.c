// 功能：通过过程链接表转发对 longjmp 的调用。
// 名称：longjmp
// 地址：0x4205423c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void longjmp(__jmp_buf_tag *__env,int __val)

{
                    /* WARNING: Subroutine does not return */
  longjmp(__env,__val);
}
