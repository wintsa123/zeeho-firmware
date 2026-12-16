// 功能：BW2231 内嵌 QCA 补丁 0x19d40，初始化两个半字参数，标志为 1 时把暂存字节移到另一记录并清空状态，最后以 2 调用通知槽。
// 名称：FUN_000a24b4
// 地址：0xa24b4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x19d40 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a24b4(void)

{
  int iVar1;

  *(undefined4 *)(_DAT_00019de8 + 8) = _DAT_00019de4;
  iVar1 = _DAT_00019df0;
  *(short *)(_DAT_00019df0 + 2) = (short)_DAT_00019dec;
  *(short *)(iVar1 + 4) = (short)_DAT_00019df4;
  func_0x00027220();
  iVar1 = _DAT_00019df8;
  if (*(char *)(_DAT_00019df8 + 3) == '\x01') {
    *(undefined1 *)(_DAT_00019dfc + 0x18) = *(undefined1 *)(_DAT_00019df8 + 2);
    *(undefined1 *)(iVar1 + 2) = 0;
    *(undefined1 *)(iVar1 + 3) = 0;
  }
  (*(code *)*_DAT_00019e00)(2);
  return;
}
