// 功能：bcm4339 补丁 0xd3eea，检查全局标志和 0x1930c 的结果，在满足条件时调用 0x17660、0x196b6 和 0x16a34 并更新状态。
// 名称：FUN_0009c764
// 地址：0x9c764
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm4339 补丁 0xd3eea。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0009c764(undefined4 param_1)

{
  int iVar1;
  int iVar2;

  if ((*_DAT_000d3f44 != '\0') && (iVar2 = func_0x0001930c(), iVar1 = _DAT_000d3f34, iVar2 != 0)) {
    func_0x00017660(2,*(undefined1 *)(_DAT_000d3f34 + 0x5d));
    func_0x000196b6(*(undefined1 *)(*(int *)(iVar1 + 0x58) + 0xc0),0);
    *_DAT_000d3f48 = 0;
    func_0x00016a34(param_1,1);
    *(undefined1 *)(*_DAT_000d3f30 + 2) = 2;
  }
  return;
}
