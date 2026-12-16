// 功能：QCA6125 补丁 0x5166e，读取当前时间并检查 0x1a0 的工作区指针，遍历项目并以计算出的权重累加统计值。
// 名称：FUN_00116cee
// 地址：0x116cee
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x5166e 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00116cee(void)

{
  bool bVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStack_d4 [20];
  int aiStack_c0 [17];
  int iStack_7c;
  int aiStack_78 [17];
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;

  iVar5 = *_DAT_000519d0;
  uStack_30 = uRam000519d4;
  uStack_2c = uRam000519d8;
  uStack_28 = uRam000519dc;
  uStack_24 = uRam000519e0;
  uStack_20 = uRam000519e4;
  iStack_1c = iVar5;
  uVar6 = (*(code *)*_DAT_000519e8)();
  piVar2 = _DAT_000519ec;
  if (*_DAT_000519ec == 0) {
LAB_00051724:
    if (iStack_1c != iVar5) {
      func_0x00055410();
    }
    return;
  }
  iVar8 = *_DAT_000519ec + 0x158;
  func_0x000554dc(auStack_d4,iVar8,0xa4);
  puVar3 = _DAT_000519f0;
  uVar7 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar7 = isIRQinterruptsEnabled();
  }
  *_DAT_000519f0 = *_DAT_000519f0 << 1 | uVar7;
  disableIRQinterrupts();
  func_0x00020c80(iVar8,0xa4);
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((*puVar3 & 1) == 1);
  }
  *puVar3 = *puVar3 >> 1;
  piVar4 = _DAT_000519f4;
  *(undefined4 *)(*piVar2 + 0x158) = uVar6;
  uVar7 = 0;
  piVar4[1] = 0;
  *piVar4 = 0;
  piVar4[3] = 0;
  piVar4[2] = 0;
  uVar9 = uStack_20 >> 8 & 0xff;
  do {
    uVar10 = (uint)*(byte *)((int)aiStack_78 + uVar7 + 0x48);
    piVar4[2] = piVar4[2] + uVar10 * aiStack_c0[uVar7];
    piVar4[3] = piVar4[3] + aiStack_78[uVar7] * uVar10;
    do {
      uVar7 = uVar7 + 1 & 0xff;
      if (0x11 < uVar7) goto LAB_00051724;
      if (uVar7 == 0x11) {
        *piVar4 = *piVar4 + uVar9 * iStack_7c;
        piVar4[1] = piVar4[1] + iStack_34 * uVar9;
        break;
      }
    } while (uVar7 == 0x10);
  } while( true );
}
