// 功能：bcm4335C0 补丁 0xd15ac，先清 +0x45，条件满足时把 0x6dae8 的返回值除以 1250 再乘 2 写回此字节，并结合 +0x3a 半字检查时间差。
// 名称：FUN_000a8eae
// 地址：0xa8eae
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm4335C0 补丁 0xd15ac。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a8eae(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  ushort *puVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  uint uStack_20;
  undefined4 uStack_1c;

  *(undefined1 *)(param_1 + 0x45) = 0;
  piVar2 = _DAT_000d1860;
  iVar1 = _DAT_000d1858;
  uStack_20 = param_3;
  uStack_1c = param_4;
  if ((*_DAT_000d1854 == 0) && (*(char *)(_DAT_000d1858 + 0x30) != '\0')) {
    if ((*_DAT_000d185c != '\0') &&
       ((*(byte *)(param_1 + 0x3d) < 6 && (-1 < *_DAT_000d1860 << 0x1c)))) {
      uVar5 = func_0x0006dae8();
      if (uVar5 < 0x4e2) {
        *(undefined1 *)(_DAT_000d1864 + 0x45) = 1;
        return;
      }
      *(char *)(param_1 + 0x45) = (char)(uVar5 / 0x4e2 << 1);
    }
    if (*(int *)(_DAT_000d1868 + 0x10) << 0x14 < 0) {
      uVar4 = func_0x0000560e();
      pcVar8 = (char *)(_DAT_000d184c + -4);
      if (*pcVar8 == '\0') {
        *(ushort *)(param_1 + 0x3a) = uVar4;
        *pcVar8 = '\x01';
      }
      uVar5 = (uint)uVar4 - (uint)*(ushort *)(param_1 + 0x3a) & 0xffff;
      if (*piVar2 * 0x10000000 < 0) {
        if (uVar5 < (uint)*(ushort *)(param_1 + 0x34) << 5) goto LAB_000d1644;
      }
      else if (uVar5 < 0x10) goto LAB_000d1644;
      *(ushort *)(param_1 + 0x3a) = uVar4;
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 4;
    }
  }
LAB_000d1644:
  if (*(ushort *)(param_1 + 0x36) == 0) {
    *(ushort *)(param_1 + 0x36) = *(ushort *)(param_1 + 0x34) << 3;
    uRam00318060 = *(ushort *)(param_1 + 0x34) - 1;
  }
  else if ((*(char *)(param_1 + 0x16) == '\0') && (1 < *(ushort *)(param_1 + 0x34))) {
    *(undefined1 *)(param_1 + 0x41) = 1;
    uRam00318060 = (uint)(*(ushort *)(param_1 + 0x36) >> 3);
  }
  puVar3 = _DAT_000d186c;
  if (*_DAT_000d186c != 0) {
    if ((*(char *)(param_1 + 0x16) != '\0') && (*(byte *)(param_1 + 0x3d) < 6)) {
      func_0x00029d24(param_1);
      *(undefined1 *)(param_1 + 0x3d) = 0;
    }
    *(uint *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + (uint)*puVar3;
  }
  uRam00318200 = (uint)*(byte *)(param_1 + 0xe);
  uRam00318204 = uRam00318204 | 0x80;
  iVar6 = func_0x0003ea46();
  if ((iVar6 == 0) && (*(char *)(iVar1 + 0x30) == '\0')) {
    func_0x0003df24();
  }
  if ((*(uint *)(param_1 + 0x30) == 0) || (*(char *)(param_1 + 0x44) != '\0')) {
    uRam00318070 = 0;
    func_0x00005988(*(undefined1 *)(param_1 + 0xe));
  }
  else {
    uRam00318070 = *(uint *)(param_1 + 0x30) & 0xfffffffc;
    uStack_1c = 0;
    uStack_20 = uRam00318070;
    func_0x000059a8(*(undefined1 *)(param_1 + 0xe),&uStack_20);
  }
  uRam00318ad4 = 0x290;
  uRam00318050 = (uint)*(byte *)(param_1 + 0x3e) << 6 | 0x20;
  uRam00318044 = *(undefined4 *)(param_1 + 0x18);
  uRam00318048 = *(undefined4 *)(param_1 + 0x1c);
  func_0x00029e06(2,0);
  uVar7 = func_0x0004d90c((int)*(char *)(_DAT_000d1870 + 6));
  func_0x0006f024(uVar7,0);
  return;
}
