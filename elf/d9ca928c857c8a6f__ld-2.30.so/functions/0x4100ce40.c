// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_4100bef4、FUN_41012038，使用字符串 "cannot allocate memory for thread-local data:…"。
// 名称：FUN_4100ce40
// 地址：0x4100ce40
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_4100ce40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_4100bef4(2,"cannot allocate memory for thread-local data: ABORT\n",param_3,param_4,param_4);
                    /* WARNING: Subroutine does not return */
  FUN_41012038(0x7f);
}
