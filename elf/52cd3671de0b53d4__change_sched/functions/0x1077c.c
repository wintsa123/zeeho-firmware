// 功能：调用 __libc_start_main 启动 C 运行时并传入主函数入口。
// 名称：entry
// 地址：0x1077c
// 组件：change_sched
// 反编译器：Ghidra 12.2

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x105c9,in_stack_00000000,&uStack00000004,0x1083d,&DAT_0001087d,param_1);
                    /* WARNING: Subroutine does not return */
  abort();
}
