// 功能：QCA6125 补丁 0x221c0，遍历 0x260 起的记录表，对已建立且 +0x2b6 指定位有效的对象更新状态并调用 0x50b76。
// 名称：FUN_000e7840
// 地址：0xe7840
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x221c0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e7840(undefined4 param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;

  iVar5 = _DAT_0002225c;
  iVar4 = _DAT_00022258;
  iVar3 = _DAT_00022240;
  uVar10 = 0;
  if (*(char *)(_DAT_00022258 + 0x1e) != '\0') {
    do {
      iVar7 = uVar10 * 0x28;
      if ((((*(int *)(iVar3 + iVar7) != 0) &&
           (bVar1 = *(byte *)(*(int *)(iVar3 + iVar7) + 0x2b6), (int)((uint)bVar1 << 0x1e) < 0)) &&
          ((bVar1 & 1) != 0)) && (((uint)*(byte *)(iVar5 + 0x1d) & 1 << uVar10) != 0)) {
        iVar8 = iVar7 + iVar3;
        if (((iVar8 == -4) || (*(int *)(iVar8 + 4) == 0)) ||
           (*(int *)(iVar8 + 4) == *(int *)(iVar8 + 8))) {
          uVar9 = 0;
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            uVar9 = isIRQinterruptsEnabled();
          }
          *_DAT_00022668 = *_DAT_00022668 << 1 | uVar9;
          iVar6 = _DAT_0002266c;
          disableIRQinterrupts();
          *(undefined4 *)(iVar8 + 4) = *(undefined4 *)(_DAT_0002266c + 0x1c);
          *(undefined4 *)(iVar8 + 8) = *(undefined4 *)(iVar6 + 0x20);
          *(undefined4 *)(iVar8 + 0xc) = param_1;
          *(undefined4 *)(iVar8 + 0x10) = param_1;
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            enableIRQinterrupts((*_DAT_00022668 & 1) == 1);
          }
          *_DAT_00022668 = *_DAT_00022668 >> 1;
        }
        *(undefined4 *)(iVar8 + 0xc) = *(undefined4 *)(_DAT_0002266c + 0x24);
        *(short *)(iVar8 + 0x20) = *(short *)(iVar8 + 0x20) + 1;
        FUN_001161f6(*(undefined4 *)(iVar3 + iVar7),0x50,2);
      }
      uVar10 = uVar10 + 1 & 0xff;
    } while (uVar10 < *(byte *)(iVar4 + 0x1e));
  }
  return;
}
