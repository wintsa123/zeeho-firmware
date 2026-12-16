// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e6f10、FUN_000ed68c，使用字符串 "FATAL: %s: internal allocator is out of memor…"，并访问全局量 DAT_0015ee40。
// 名称：FUN_000dc180
// 地址：0xdc180
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000dc180(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_0015ee40 = 1;
  FUN_000e6f10("FATAL: %s: internal allocator is out of memory trying to allocate 0x%zx bytes\n",
               DAT_0012f958,param_1,&DAT_0012f958,param_4);
                    /* WARNING: Subroutine does not return */
  FUN_000ed68c();
}
