// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f8e0、FUN_000338a0、FUN_00033fae，使用字符串 "DFS-CAC-START freq=%d chan=%d chan_offset=%d …"，读写参数对象字段。
// 名称：FUN_00080b16
// 地址：0x80b16
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_00080b16(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  FUN_0001f8e0(param_1,5);
  *(undefined4 *)(param_1 + 0x4d4) = 60000;
  FUN_000338a0(*(undefined4 *)(**(int **)(param_1 + 0x28) + 0x528),3,
               "DFS-CAC-START freq=%d chan=%d chan_offset=%d width=%d seg0=%d seg1=%d cac_time=%ds",
               param_2,(param_2 + -5000) / 5,param_4,param_5,param_6,param_7,0x3c);
  *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) | 2;
  FUN_00033fae(param_1 + 0x4d8);
  return 0;
}
