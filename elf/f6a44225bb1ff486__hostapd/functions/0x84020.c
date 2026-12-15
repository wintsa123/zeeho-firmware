// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "unknown"，并访问全局量 DAT_000bdf24，根据条件分支处理，返回处理结果。
// 名称：FUN_00084020
// 地址：0x84020
// 组件：hostapd
// 反编译器：Ghidra 12.2

char * FUN_00084020(uint param_1)

{
  char *pcVar1;

  if (param_1 < 6) {
    pcVar1 = *(char **)(&DAT_000bdf24 + param_1 * 4);
  }
  else {
    pcVar1 = "unknown";
  }
  return pcVar1;
}
