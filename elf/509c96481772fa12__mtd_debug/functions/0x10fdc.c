// 功能：调用 __libc_start_main 启动 C 运行时并传入主函数入口。
// 名称：entry
// 地址：0x10fdc
// 组件：mtd_debug
// 反编译器：Ghidra 12.2

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;

  __libc_start_main(&LAB_00010878_1,in_stack_00000000,&uStack00000004,0x110ed,&DAT_0001112d,param_1)
  ;
                    /* WARNING: Subroutine does not return */
  abort();
}
