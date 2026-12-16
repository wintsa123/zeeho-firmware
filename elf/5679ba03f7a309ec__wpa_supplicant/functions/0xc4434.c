// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "UNKNOWN"，并访问全局量 DAT_00149c40，根据条件分支处理，返回处理结果。
// 名称：FUN_000c4434
// 地址：0xc4434
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_000c4434(short param_1)

{
  char *pcVar1;

  if ((ushort)(param_1 - 1) < 0x42) {
    pcVar1 = *(char **)(&DAT_00149c40 + (uint)(ushort)(param_1 - 1) * 4);
  }
  else {
    pcVar1 = "UNKNOWN";
  }
  return pcVar1;
}
