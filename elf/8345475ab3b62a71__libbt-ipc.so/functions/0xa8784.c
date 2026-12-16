// 功能：BW2231 内嵌 QCA 补丁 0x20010，同时检查全局字节大于 7 和回调返回记录的位 5，仅在条件满足时转交首参数。
// 名称：FUN_000a8784
// 地址：0xa8784
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x20010 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a8784(undefined4 param_1)

{
  byte *pbVar1;

  if ((7 < *(byte *)(_DAT_000202b4 + 0xb)) &&
     (pbVar1 = (byte *)(*(code *)*_DAT_000202b8)(), (int)((uint)*pbVar1 << 0x1a) < 0)) {
    func_0x0002764c(param_1);
  }
  return;
}
