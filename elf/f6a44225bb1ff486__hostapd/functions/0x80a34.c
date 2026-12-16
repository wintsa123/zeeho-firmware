// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000338a0、FUN_0007fda8、FUN_000802f4，使用字符串 "DFS-NOP-FINISHED freq=%d ht_enabled=%d chan_o…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00080a34
// 地址：0x80a34
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_00080a34(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  FUN_000338a0(*(undefined4 *)(**(int **)(param_1 + 0x28) + 0x528),3,
               "DFS-NOP-FINISHED freq=%d ht_enabled=%d chan_offset=%d chan_width=%d cf1=%d cf2=%d",
               param_2,param_3,param_4,param_5,param_6,param_7);
  if ((*(uint *)(param_1 + 0x438) & 4) == 0) {
    FUN_0007fda8(param_1,param_2,param_5,param_6,param_7,0x100);
    if ((*(int *)(param_1 + 0x20) == 5) && (-1 < (int)((uint)*(byte *)(param_1 + 0x2c) << 0x1e))) {
      FUN_000802f4(param_1);
    }
  }
  return 0;
}
