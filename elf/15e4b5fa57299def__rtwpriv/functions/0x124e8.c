// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0003b238，根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_000124e8
// 地址：0x124e8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

byte FUN_000124e8(uint param_1)

{
  if (param_1 == 0xffffffff) {
    return 0;
  }
  return *(byte *)(DAT_0003b238 + (param_1 & 0xff) + 1) & 1;
}
