// 功能：调用 __libc_start_main 启动 C 运行时并传入主函数入口。
// 名称：_start
// 地址：0x10c48
// 组件：uchardet
// 反编译器：Ghidra 12.2

void _start(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x10e71,in_stack_00000000,&uStack00000004,0x11029,0x11069,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}
