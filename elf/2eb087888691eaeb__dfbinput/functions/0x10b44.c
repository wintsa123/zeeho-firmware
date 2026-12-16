// 功能：调用 __libc_start_main 启动 C 运行时并传入主函数入口。
// 名称：entry
// 地址：0x10b44
// 组件：dfbinput
// 反编译器：Ghidra 12.2

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(FUN_000108d8 + 1,in_stack_00000000,&uStack00000004,FUN_00010d74 + 1,
                    &DAT_00010db5,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}
