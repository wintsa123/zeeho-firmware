// 功能：QCA6125 补丁 0x51d26，在临界区读取 +0x288 与 +0xf8，按 +0x26c 换算计时补偿，返回低 28 位结果。
// 名称：FUN_001173a6
// 地址：0x1173a6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x51d26 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_001173a6(int param_1,int param_2)

{
  ushort uVar1;
  bool bVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  puVar3 = _DAT_00051e5c;
  uVar5 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar5 = isIRQinterruptsEnabled();
  }
  *_DAT_00051e5c = *_DAT_00051e5c << 1 | uVar5;
  disableIRQinterrupts();
  uVar1 = *(ushort *)(param_1 + 0x288);
  iVar6 = *(int *)(param_1 + 0xf8);
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    enableIRQinterrupts((*puVar3 & 1) == 1);
  }
  *puVar3 = *puVar3 >> 1;
  iVar4 = (uint)uVar1 - param_2;
  if (iVar4 * 0x10000 < 0) {
    iVar4 = (param_2 - (uint)uVar1) * (uint)*(ushort *)(param_1 + 0x26c) * 4;
  }
  else {
    iVar4 = iVar4 * (uint)*(ushort *)(param_1 + 0x26c) * -4;
  }
  return iVar4 + iVar6 & 0xfffffff;
}
