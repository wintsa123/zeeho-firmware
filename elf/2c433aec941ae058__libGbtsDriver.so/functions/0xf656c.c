// 功能：QCA6125 补丁 0x30eec，在临界区取得计数并按 0x10fc 对应状态计算增量，非零时累加到 0x1ac40 的 +0x1a。
// 名称：FUN_000f656c
// 地址：0xf656c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x30eec 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f656c(void)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uStack_28;
  ushort uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;

  puVar3 = _DAT_00031144;
  iVar6 = 0;
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = isIRQinterruptsEnabled();
  }
  *_DAT_00031144 = *_DAT_00031144 << 1 | uVar4;
  iVar2 = _DAT_0003113c;
  disableIRQinterrupts();
  uStack_28 = (uint)*(ushort *)(_DAT_0003113c + 10);
  uStack_24 = 0;
  uStack_20 = _DAT_00031130;
  (*(code *)*_DAT_00031140)(&uStack_28,_DAT_00031130);
  iVar5 = (*(code *)*_DAT_00031158)(*(undefined4 *)(iVar2 + 0xc));
  iVar7 = *(int *)(_DAT_0003112c + 8);
  if ((iVar5 - iVar7 & 0xfffffffU) <= _DAT_0003115c) {
    uStack_1c = (uint)*(ushort *)(iVar2 + 10);
    iVar6 = func_0x00055404(iVar5 - iVar7 & 0xfffffff);
    iVar6 = iVar6 + 1;
    *(uint *)(_DAT_0003112c + 8) = iVar7 + iVar6 * uStack_1c & 0xfffffff;
  }
  (*(code *)*_DAT_00031134)(uStack_20,*(int *)(iVar2 + 0xc) + 0x14,&uStack_28);
  iVar2 = _DAT_0003114c;
  *(uint *)(_DAT_0003114c + 0x34) = uStack_28;
  *(uint *)(iVar2 + 0x38) = (uint)uStack_24;
  *(undefined4 *)(_DAT_00031154 + 0x14) = 4;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((*puVar3 & 1) == 1);
  }
  *puVar3 = *puVar3 >> 1;
  if (iVar6 != 0) {
    *(short *)(_DAT_00031160 + 0x1a) = *(short *)(_DAT_00031160 + 0x1a) + (short)iVar6;
  }
  return;
}
