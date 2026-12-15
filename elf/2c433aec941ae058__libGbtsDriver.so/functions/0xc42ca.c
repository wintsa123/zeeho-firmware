// 功能：bcm88335 补丁 0xd3ff6，检查全局标志和 0x1930c 的结果，在满足条件时调用 0x17660、0x196b6 和 0x16a34 并更新状态。
// 名称：FUN_000c42ca
// 地址：0xc42ca
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm88335 补丁 0xd3ff6。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000c42ca(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  if ((*_DAT_000d4050 != '\0') && (iVar2 = func_0x0001930c(), iVar1 = _DAT_000d4040, iVar2 != 0)) {
    func_0x00017660(2,*(undefined1 *)(_DAT_000d4040 + 0x5d));
    func_0x000196b6(*(undefined1 *)(*(int *)(iVar1 + 0x58) + 0xc0),0);
    *_DAT_000d4054 = 0;
    func_0x00016a34(param_1,1);
    *(undefined1 *)(*_DAT_000d403c + 2) = 2;
  }
  return;
}
