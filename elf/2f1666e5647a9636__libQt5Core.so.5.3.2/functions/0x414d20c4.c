// 功能：通过过程链接表转发对 _exit 的调用。
// 名称：_exit
// 地址：0x414d20c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void _exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  _exit(__status);
}
