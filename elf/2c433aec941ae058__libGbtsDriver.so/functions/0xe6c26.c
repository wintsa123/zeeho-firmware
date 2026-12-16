// 功能：QCA6125 补丁 0x215a6，遍历对象 +0x3d 位图选中的项目，检查 0x28 字节表项及关联对象 +0x2b6 标志，再逐项处理。
// 名称：FUN_000e6c26
// 地址：0xe6c26
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x215a6 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e6c26(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;

  iVar3 = _DAT_0002196c;
  uVar8 = 0;
  iVar9 = param_2;
  if (*(char *)(_DAT_0002196c + 0x1e) != '\0') {
    do {
      if (((uint)*(byte *)(param_2 + 0x3d) & 1 << uVar8) != 0) {
        iVar6 = uVar8 * 0x28;
        if (((*(int *)(_DAT_00021974 + iVar6) != 0) &&
            (bVar1 = *(byte *)(*(int *)(_DAT_00021974 + iVar6) + 0x2b6),
            (int)((uint)bVar1 << 0x1e) < 0)) && ((bVar1 & 1) != 0)) {
          iVar5 = iVar6 + _DAT_00021974;
          if (((iVar5 == -4) || (*(int *)(iVar5 + 4) == 0)) ||
             (*(int *)(iVar5 + 4) == *(int *)(iVar5 + 8))) {
            uVar7 = 0;
            bVar2 = (bool)isCurrentModePrivileged();
            if (bVar2) {
              uVar7 = isIRQinterruptsEnabled();
            }
            *_DAT_00021970 = *_DAT_00021970 << 1 | uVar7;
            disableIRQinterrupts();
            *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(param_3 + 0x1c);
            *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(param_3 + 0x20);
            *(undefined4 *)(iVar5 + 0xc) = param_1;
            *(undefined4 *)(iVar5 + 0x10) = param_1;
            bVar2 = (bool)isCurrentModePrivileged();
            if (bVar2) {
              enableIRQinterrupts((*_DAT_00021970 & 1) == 1);
            }
            *_DAT_00021970 = *_DAT_00021970 >> 1;
          }
          iVar4 = _DAT_00021974;
          *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(param_3 + 0x24);
          *(short *)(iVar5 + 0x20) = *(short *)(iVar5 + 0x20) + 1;
          FUN_001161f6(*(undefined4 *)(iVar4 + iVar6),0x50,2,iVar4,param_1,iVar9);
        }
      }
      uVar8 = uVar8 + 1 & 0xff;
    } while (uVar8 < *(byte *)(iVar3 + 0x1e));
  }
  return;
}
