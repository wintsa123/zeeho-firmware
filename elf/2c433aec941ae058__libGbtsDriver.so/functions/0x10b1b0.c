// 功能：QCA6125 补丁 0x45b30，先调用两个处理入口，按编号查询 0x50 字节统计项，依据 +0x3d 状态决定是否更新对象 +0x28b。
// 名称：FUN_0010b1b0
// 地址：0x10b1b0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x45b30 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010b1b0(int param_1)

{
  undefined1 uVar1;
  int iVar2;

  (*(code *)*_DAT_00045f18)();
  func_0x00056148(param_1);
  iVar2 = (uint)*(byte *)(param_1 + 0x1f2) * 0x50 + _DAT_00045f1c;
  if (*(char *)(iVar2 + 0x3d) == '\x01') {
    uVar1 = FUN_0011485a(iVar2 + 0x36,*(byte *)(param_1 + 0x27c) & 0x1f,
                            *(undefined2 *)(iVar2 + 0x34),*(undefined2 *)(param_1 + 0x288),
                            *(undefined1 *)(param_1 + 0x28b),1);
    *(undefined1 *)(param_1 + 0x28b) = uVar1;
  }
  return;
}
