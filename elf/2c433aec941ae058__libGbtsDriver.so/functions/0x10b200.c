// 功能：QCA6125 补丁 0x45b80，取栈上保存的 LR 与 0x1003dd6d 比较，仅在返回地址不相等时调用 0x56154。
// 名称：FUN_0010b200
// 地址：0x10b200
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x45b80 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010b200(void)

{
  int unaff_lr;

  if (unaff_lr != _DAT_00045f20) {
    func_0x00056154();
  }
  return;
}
