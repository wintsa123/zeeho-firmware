// 功能：QCA6125 补丁 0x27770，提取输入 +0x58 的高位类型，按模式与关联数据计算附加值，写入 0x57b04 的 +0xc 和 +0xf。
// 名称：FUN_000ecdf0
// 地址：0xecdf0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x27770 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ecdf0(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;

  uVar4 = 0;
  bVar1 = *(byte *)(param_1 + 0x58) >> 5;
  if (bVar1 == 6) {
    uVar5 = *(uint *)(param_1 + 0x34);
    uVar3 = 0;
    if (uVar5 != 0) {
      do {
        iVar2 = uVar3 * 4 + param_1;
        if ((int)((uint)*(ushort *)(iVar2 + 0x3a) << 0x11) < 0) {
          iVar2 = func_0x00055404(*(undefined2 *)(iVar2 + 0x38),10);
          if ((uint)(iVar2 + _DAT_00027978) < 0x65) {
            uVar4 = 0x28;
            break;
          }
          if (iVar2 - 0x9c0U < 0xc3) {
            uVar4 = 0x29;
            break;
          }
        }
        uVar3 = uVar3 + 1 & 0xff;
      } while (uVar3 < uVar5);
    }
  }
  iVar2 = _DAT_00027980;
  *(ushort *)(_DAT_00027980 + 0xc) = (ushort)bVar1;
  *(undefined1 *)(iVar2 + 0xf) = uVar4;
  func_0x000555e4(param_1);
  return;
}
