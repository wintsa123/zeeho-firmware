// 功能：调用 __libc_start_main 启动 C 运行时并传入主函数入口。
// 名称：entry
// 地址：0x10e6c
// 组件：dfbscreen
// 反编译器：Ghidra 12.2

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(FUN_00010920 + 1,in_stack_00000000,&uStack00000004,FUN_00011278 + 1,
                    &DAT_000112b9,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}
