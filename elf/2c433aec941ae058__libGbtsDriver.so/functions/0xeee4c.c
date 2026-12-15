// 功能：QCA6125 补丁 0x297cc，从输入 +4 和 +10 各取一段数据，以 +0x10 的布尔值调用 0x428f4，随后提交 0xfc0d 响应。
// 名称：FUN_000eee4c
// 地址：0xeee4c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x297cc 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000eee4c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  int iStack_18;

  iVar2 = *_DAT_000298d0;
  iStack_18 = iVar2;
  func_0x000556ec(auStack_28,param_1 + 4);
  func_0x000556ec(auStack_20,param_1 + 10);
  FUN_00107f74(auStack_28,auStack_20,*(char *)(param_1 + 0x10) != '\0');
  iVar1 = (*(code *)*_DAT_000298d8)(1,_DAT_000298d4,0);
  if (iVar1 != 0) {
    (*(code *)*_DAT_000298dc)();
  }
  if (iStack_18 != iVar2) {
    func_0x00055410();
  }
  return;
}
