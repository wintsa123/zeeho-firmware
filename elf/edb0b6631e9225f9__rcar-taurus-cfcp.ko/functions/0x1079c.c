// 功能：检查 Header。
// 名称：check_Header
// 地址：0x1079c
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4 check_Header(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;

  if (0 < DAT_000156d8) {
    pcVar1 = param_1;
    pcVar3 = &DAT_0001576c;
    do {
      pcVar2 = pcVar1 + 1;
      if (*pcVar3 != *pcVar1) {
        return 0;
      }
      pcVar1 = pcVar2;
      pcVar3 = pcVar3 + 1;
    } while (pcVar2 != param_1 + DAT_000156d8);
  }
  return 1;
}
