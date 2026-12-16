// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023d54、FUN_0002a4d0，使用字符串 "FATAL: %s: internal allocator is out of memor…"，并访问全局量 DAT_00097f40。
// 名称：FUN_00018ec8
// 地址：0x18ec8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00018ec8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_00097f40 = 1;
  FUN_00023d54("FATAL: %s: internal allocator is out of memory trying to allocate 0x%zx bytes\n",
               DAT_00055380,param_1,&DAT_00055380,param_4);
                    /* WARNING: Subroutine does not return */
  FUN_0002a4d0();
}
