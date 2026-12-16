// 功能：调用 __libc_start_main 启动 C 运行时并传入主函数入口。
// 名称：entry
// 地址：0x1762c
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(0x17151,in_stack_00000000,&uStack00000004,&LAB_000266a8_1,&DAT_000266e9,param_1)
  ;
                    /* WARNING: Subroutine does not return */
  abort();
}
