// 功能：QCA6125 补丁 0x26b06，检查 0x1745c 记录 +0x1d 的类型与 0x4e0 记录 +8 状态，按条件转交原查询。
// 名称：FUN_000ec186
// 地址：0xec186
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x26b06 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000ec186(void)

{
  char cVar1;
  undefined4 uVar2;

  cVar1 = *(char *)(_DAT_00026d48 + 0x1d);
  if ((((*(int *)(_DAT_00026d44 + 8) == 0) || (cVar1 != '(')) && (cVar1 != ' ')) && (cVar1 != ','))
  {
    uVar2 = func_0x0005553c();
    return uVar2;
  }
  return 0;
}
