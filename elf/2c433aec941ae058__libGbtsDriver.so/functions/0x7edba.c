// 功能：bcm20713 补丁 0x98002，首参数 +4 的字非零时，以常量指针、零和长度 16 调用 0x2b034。
// 名称：FUN_0007edba
// 地址：0x7edba
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm20713 补丁 0x98002。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0007edba(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    func_0x0002b034(_DAT_00098020,0,0x10);
  }
  return;
}
