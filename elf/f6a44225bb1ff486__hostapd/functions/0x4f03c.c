// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "unknown"，并访问全局量 DAT_000a187c，根据条件分支处理，返回处理结果。
// 名称：FUN_0004f03c
// 地址：0x4f03c
// 组件：hostapd
// 反编译器：Ghidra 12.2

char * FUN_0004f03c(int param_1)

{
  char *pcVar1;

  if (param_1 - 1U < 0xc) {
    pcVar1 = *(char **)(&DAT_000a187c + (param_1 - 1U) * 4);
  }
  else {
    pcVar1 = "unknown";
  }
  return pcVar1;
}
