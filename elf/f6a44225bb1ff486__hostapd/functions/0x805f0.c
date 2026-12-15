// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000338a0、FUN_0007fda8，使用字符串 "DFS-PRE-CAC-EXPIRED freq=%d ht_enabled=%d cha…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000805f0
// 地址：0x805f0
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_000805f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  FUN_000338a0(*(undefined4 *)(**(int **)(param_1 + 0x28) + 0x528),3,
               "DFS-PRE-CAC-EXPIRED freq=%d ht_enabled=%d chan_offset=%d chan_width=%d cf1=%d cf2=%d"
               ,param_2,param_3,param_4,param_5,param_6,param_7);
  if ((*(uint *)(param_1 + 0x438) & 4) == 0) {
    FUN_0007fda8(param_1,param_2,param_5,param_6,param_7,0x100);
  }
  return 0;
}
