// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "UNKNOWN"，并访问全局量 DAT_000bde2c，根据条件分支处理，返回处理结果。
// 名称：FUN_0008400a
// 地址：0x8400a
// 组件：hostapd
// 反编译器：Ghidra 12.2

char * FUN_0008400a(uint param_1)

{
  char *pcVar1;

  if (param_1 < 0x3e) {
    pcVar1 = *(char **)(&DAT_000bde2c + param_1 * 4);
  }
  else {
    pcVar1 = "UNKNOWN";
  }
  return pcVar1;
}
