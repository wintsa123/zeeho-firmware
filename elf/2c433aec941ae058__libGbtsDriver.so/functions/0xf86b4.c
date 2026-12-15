// 功能：QCA6125 补丁 0x33034，根据当前下标定位 0x14 字节记录，重置已处理项目中的计数和标志，再翻转缓冲选择位。
// 名称：FUN_000f86b4
// 地址：0xf86b4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x33034 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_000f86b4(void)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;

  uVar2 = _DAT_000333ac;
  iVar1 = _DAT_000333a0;
  iVar5 = _DAT_0003339c;
  uVar8 = 0;
  if (*(char *)(_DAT_0003339c + 10) == '\0') {
    uVar4 = 5;
  }
  else {
    uVar4 = 0;
  }
  puVar7 = (undefined1 *)((uint)*(byte *)(_DAT_000333a0 + 0xf) * 0x14 + _DAT_000333a4);
  if (*(ushort *)(puVar7 + 0x10) < 0x2a5) {
    iVar5 = FUN_000f8bee(*(undefined1 *)(_DAT_0003339c + 4),_DAT_000333ac,puVar7);
    if (iVar5 != 0) {
      puVar7[0x12] = 0;
      *puVar7 = 0;
      *(undefined2 *)(puVar7 + 0x10) = 0;
      *(undefined4 *)(puVar7 + 0xc) = 0;
      *(undefined1 *)(iVar1 + 9) = 0;
    }
    return iVar5 != 0;
  }
  if (*(byte *)(_DAT_000333a0 + 9) < uVar4) {
    do {
      iVar6 = FUN_000f8c82(*(undefined1 *)(iVar5 + 4),uVar2,puVar7);
      if (iVar6 == 0) {
        return false;
      }
      bVar3 = *(char *)(iVar1 + 9) + 1;
      *(byte *)(iVar1 + 9) = bVar3;
      uVar8 = uVar8 + 1 & 0xff;
    } while ((uVar8 < uVar4 >> 1) && (bVar3 < uVar4));
  }
  if (uVar4 <= *(byte *)(iVar1 + 9)) {
    *(short *)(_DAT_000333b0 + 0xe) = *(short *)(_DAT_000333b0 + 0xe) + 1;
    puVar7[0x12] = 0;
    *puVar7 = 0;
    *(undefined2 *)(puVar7 + 0x10) = 0;
    *(undefined4 *)(puVar7 + 0xc) = 0;
    *(undefined1 *)(iVar1 + 9) = 0;
    *(byte *)(iVar1 + 8) = *(byte *)(iVar1 + 8) ^ 1;
  }
  return true;
}
