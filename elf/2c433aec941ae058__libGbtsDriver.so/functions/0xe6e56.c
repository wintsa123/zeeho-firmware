// 功能：QCA6125 补丁 0x217d6，依次检查两组状态，值为 1 或 3 时选择对应的上下文对交给 0x21774 收尾。
// 名称：FUN_000e6e56
// 地址：0xe6e56
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x217d6 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e6e56(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;

  iVar2 = _DAT_00021980;
  uVar5 = 0;
  do {
    cVar1 = *(char *)(iVar2 + uVar5 + 0xd);
    if ((cVar1 == '\x03') || (cVar1 == '\x01')) {
      if (uVar5 == 0) {
        uVar3 = _DAT_0002198c;
        uVar4 = _DAT_00021960;
      }
      else {
        uVar3 = _DAT_00021984;
        uVar4 = _DAT_00021988;
      }
      FUN_000e6df4(uVar3,uVar4,0,0,1);
    }
    uVar5 = uVar5 + 1 & 0xff;
  } while (uVar5 < 2);
  return;
}
