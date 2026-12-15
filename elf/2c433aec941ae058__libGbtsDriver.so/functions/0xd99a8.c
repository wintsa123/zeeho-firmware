// 功能：QCA6574 补丁 0x19d2c，初始化两个半字参数，标志为 1 时把暂存字节移到另一记录并清空状态，最后以 2 调用通知槽。
// 名称：FUN_000d99a8
// 地址：0xd99a8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6574 补丁 0x19d2c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000d99a8(void)

{
  int iVar1;

  *(undefined4 *)(_DAT_00019dac + 8) = _DAT_00019da8;
  iVar1 = _DAT_00019db4;
  *(short *)(_DAT_00019db4 + 2) = (short)_DAT_00019db0;
  *(short *)(iVar1 + 4) = (short)_DAT_00019db8;
  func_0x000258b4();
  iVar1 = _DAT_00019dbc;
  if (*(char *)(_DAT_00019dbc + 3) == '\x01') {
    *(undefined1 *)(_DAT_00019dc0 + 0x18) = *(undefined1 *)(_DAT_00019dbc + 2);
    *(undefined1 *)(iVar1 + 2) = 0;
    *(undefined1 *)(iVar1 + 3) = 0;
  }
  (*(code *)*_DAT_00019dc4)(2);
  return;
}
