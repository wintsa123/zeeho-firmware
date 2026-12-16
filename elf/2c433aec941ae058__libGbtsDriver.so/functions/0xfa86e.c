// 功能：QCA6125 补丁 0x351ee，按编号定位 0xe8 字节记录并清理 +0x30、+0x3c、+0x68 等字段，再调用表槽处理关联队列。
// 名称：FUN_000fa86e
// 地址：0xfa86e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x351ee 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000fa86e(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;

  piVar1 = _DAT_000353fc;
  iVar3 = param_1 * 0xe8;
  *(undefined2 *)(iVar3 + *_DAT_000353fc + 0x30) = 0;
  puVar2 = _DAT_00035404;
  *(undefined2 *)(iVar3 + *piVar1 + 0x3c) = 0;
  *(undefined2 *)(iVar3 + *piVar1 + 0x68) = 0;
  *(undefined1 *)(iVar3 + *piVar1 + 0x52) = 0;
  param_1 = param_1 * 0xc;
  (*(code *)*puVar2)(param_1 + _DAT_00035400);
  (*(code *)*puVar2)(param_1 + _DAT_00035408);
  (*(code *)*puVar2)(param_1 + _DAT_0003540c);
  return 1;
}
