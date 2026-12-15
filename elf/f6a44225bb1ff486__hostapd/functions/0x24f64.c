// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "802.11b"，并访问全局量 DAT_0008c094，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024f64
// 地址：0x24f64
// 组件：hostapd
// 反编译器：Ghidra 12.2

char * FUN_00024f64(int *param_1)

{
  char *pcVar1;
  uint uVar2;

  uVar2 = *(int *)(*(int *)(*param_1 + 0xc) + 0x40) - 1;
  if (uVar2 < 3) {
    pcVar1 = *(char **)(&DAT_0008c094 + uVar2 * 4);
  }
  else {
    pcVar1 = "802.11b";
  }
  return pcVar1;
}
