// 功能：BW2231 内嵌 QCA 补丁 0x1c67c，将连续四个字复制到栈上，交给外部入口处理后调用收尾函数。
// 名称：FUN_000a4df0
// 地址：0xa4df0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x1c67c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a4df0(void)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_18 = *(undefined4 *)(_DAT_0001c718 + 8);
  uStack_14 = *(undefined4 *)(_DAT_0001c718 + 0xc);
  uStack_10 = *(undefined4 *)(_DAT_0001c718 + 0x10);
  uStack_c = *(undefined4 *)(_DAT_0001c718 + 0x14);
  func_0x00027454(&uStack_18);
  func_0x00027460();
  return;
}
