// 功能：QCA6125 补丁 0x30e42，保存中断状态，读取 0x57504 的 +10 字段并按 0x1104 对应状态计算增量，累加到 0x1ac40 的 +0x16。
// 名称：FUN_000f64c2
// 地址：0xf64c2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x30e42 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f64c2(void)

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
  uStack_20 = _DAT_00031138;
  (*(code *)*_DAT_00031140)(&uStack_28,_DAT_00031138);
  iVar5 = (*(code *)*_DAT_00031158)(*(undefined4 *)(iVar2 + 0xc));
  iVar7 = *(int *)(_DAT_0003112c + 0x10);
  if ((iVar5 - iVar7 & 0xfffffffU) <= _DAT_0003115c) {
    uStack_1c = (uint)*(ushort *)(iVar2 + 10);
    iVar6 = func_0x00055404(iVar5 - iVar7 & 0xfffffff);
    iVar6 = iVar6 + 1;
    *(uint *)(_DAT_0003112c + 0x10) = iVar7 + iVar6 * uStack_1c & 0xfffffff;
  }
  (*(code *)*_DAT_00031134)(uStack_20,*(int *)(iVar2 + 0xc) + 0x14,&uStack_28);
  iVar2 = _DAT_0003114c;
  *(uint *)(_DAT_0003114c + 0x2c) = uStack_28;
  *(uint *)(iVar2 + 0x30) = (uint)uStack_24;
  *(undefined4 *)(_DAT_00031150 + 0x14) = 1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((*puVar3 & 1) == 1);
  }
  *puVar3 = *puVar3 >> 1;
  if (iVar6 != 0) {
    *(short *)(_DAT_00031160 + 0x16) = *(short *)(_DAT_00031160 + 0x16) + (short)iVar6;
  }
  return;
}
