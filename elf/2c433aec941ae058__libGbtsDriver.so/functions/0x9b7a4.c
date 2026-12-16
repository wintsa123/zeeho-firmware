// 功能：bcm4339 补丁 0xd3042，初始化输出记录，设置 +3 为 8、+0xf 为 1，清 +0x10 半字，用 +0x13 的状态在 0 与 0x10 间选择 +0x14 的值。
// 名称：FUN_0009b7a4
// 地址：0x9b7a4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm4339 补丁 0xd3042。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0009b7a4(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined1 *puVar3;

  puVar3 = _DAT_000d3090;
  pcVar2 = _DAT_000d308c;
  *(char *)(param_1 + 0xe) = _DAT_000d308c[1];
  *(undefined1 *)(param_1 + 0xf) = 1;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x12) = *puVar3;
  cVar1 = *pcVar2;
  *(char *)(param_1 + 0x13) = cVar1;
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x14) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x14) = 0x10;
  }
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)(param_1 + 3) = 8;
  return;
}
