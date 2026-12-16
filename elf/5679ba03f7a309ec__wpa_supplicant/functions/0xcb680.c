// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00083764，使用字符串 "NO-EAP"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000cb680
// 地址：0xcb680
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_000cb680(int param_1)

{
  char *pcVar1;

  if (((*(uint *)(param_1 + 0x11c) & 0x13fc0a1) == 0) && (*(uint *)(param_1 + 0x11c) != 8)) {
    pcVar1 = "NO-EAP";
  }
  else {
    pcVar1 = (char *)FUN_00083764(*(undefined4 *)(param_1 + 0x1b8));
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "UNKNOWN-EAP";
    }
  }
  return pcVar1;
}
