// 功能：QCA6125 补丁 0x50b76，结合 +0x108 的位 1、位 5 和 +0x150 关联状态选择处理路径，在临界区更新并恢复中断标志。
// 名称：FUN_001161f6
// 地址：0x1161f6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x50b76 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001161f6(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;

  puVar3 = _DAT_00050c80;
  bVar6 = false;
  if ((-1 < (int)((uint)*(ushort *)(param_1 + 0x108) << 0x1e)) ||
     (-1 < (int)((uint)*(ushort *)(param_1 + 0x108) << 0x1a))) {
    bVar6 = true;
  }
  cVar1 = *(char *)(param_1 + 0x150);
  if (((cVar1 != '\x01') && (cVar1 != '\x02')) || (bVar6)) {
    if (cVar1 != '\x03') {
      return;
    }
    uVar5 = 0;
    bVar6 = (bool)isCurrentModePrivileged();
    if (bVar6) {
      uVar5 = isIRQinterruptsEnabled();
    }
    *_DAT_00050c80 = *_DAT_00050c80 << 1 | uVar5;
    disableIRQinterrupts();
    if (((*(int *)(_DAT_00050c68 + 0x48) != param_1 + 0x148) &&
        (iVar4 = (*(code *)*_DAT_00050c84)(), iVar2 = _DAT_00050c68,
        *(char *)(param_1 + 0x150) == '\x03')) &&
       ((-1 < *(int *)(_DAT_00050c68 + 0x34) << 0x1e || (*(int *)(param_1 + 0x300) << 0x1e < 0)))) {
      if (_DAT_00050c88 < (iVar4 - *(int *)(param_1 + 0x158) & 0xfffffffU)) {
        *(int *)(param_1 + 0x158) = iVar4;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x158);
      }
      uVar5 = iVar4 + param_3 * -2 & 0xfffffff;
      *(uint *)(param_1 + 0x158) = uVar5;
      iVar4 = *(int *)(iVar2 + 0x3c);
      if ((iVar4 == -1) || (0x8000000 < (uVar5 - iVar4 & 0xfffffff))) {
        *(uint *)(iVar2 + 0x3c) = uVar5;
      }
    }
  }
  else {
    uVar5 = 0;
    bVar6 = (bool)isCurrentModePrivileged();
    if (bVar6) {
      uVar5 = isIRQinterruptsEnabled();
    }
    *_DAT_00050c80 = *_DAT_00050c80 << 1 | uVar5;
    disableIRQinterrupts();
    (*(code *)*_DAT_00050c8c)(param_1 + 0x148);
  }
  bVar6 = (bool)isCurrentModePrivileged();
  if (bVar6) {
    enableIRQinterrupts((*puVar3 & 1) == 1);
  }
  *puVar3 = *puVar3 >> 1;
  return;
}
