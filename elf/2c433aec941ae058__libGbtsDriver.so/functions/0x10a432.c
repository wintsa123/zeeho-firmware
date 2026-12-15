// 功能：QCA6125 补丁 0x44db2，取当前计数并按对象标志选择增量，+0x20 加该增量后保留低 28 位写入 +0x10。
// 名称：FUN_0010a432
// 地址：0x10a432
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x44db2 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010a432(int param_1)

{
  uint uVar1;

  (*(code *)*_DAT_00045054)();
  if (param_1 == 0x148) {
    return;
  }
  if ((int)((uint)*(byte *)(param_1 + -0x3a) * 0x2000000) < 0) {
    uVar1 = 0;
    goto LAB_00044e26;
  }
  if ((-1 < *(int *)(param_1 + 0x1b8) << 0x1c) &&
     ((byte)((*(byte *)(param_1 + 0xa2) & *(byte *)(param_1 + 0xa5)) >> 1) == 0x7f)) {
    if ((*(char *)(param_1 + 9) != '\x01') ||
       (((int)((uint)*(ushort *)(param_1 + -0x10c) << 0x1b) < 0 &&
        (-1 < (int)((uint)*(ushort *)(param_1 + 0x15e) << 0x18))))) {
      uVar1 = (uint)*_DAT_00045058;
      goto LAB_00044e26;
    }
    if (*(char *)(*(int *)(param_1 + 0x1c) + 0x1d) == '\0') {
      uVar1 = (uint)*(ushort *)(_DAT_0004505c + 0x3e);
      goto LAB_00044e26;
    }
  }
  uVar1 = 0x50;
LAB_00044e26:
  *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0x20) + uVar1 & 0xfffffff;
  return;
}
