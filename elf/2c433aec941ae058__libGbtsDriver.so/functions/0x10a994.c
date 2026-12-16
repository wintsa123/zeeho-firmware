// 功能：QCA6125 补丁 0x45314，在临界区检查对象、+0x1e6 状态和相关标志，按条件通知 0x15470，再恢复先前的中断状态。
// 名称：FUN_0010a994
// 地址：0x10a994
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x45314 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010a994(int param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;

  puVar3 = _DAT_000454a4;
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = isIRQinterruptsEnabled();
  }
  *_DAT_000454a4 = *_DAT_000454a4 << 1 | uVar4;
  puVar2 = _DAT_00045498;
  disableIRQinterrupts();
  if (param_1 != 0) {
    if (((*(char *)(param_1 + 0x1e6) == -0x7f) || (*(char *)(param_1 + 0x1e6) == -0x7b)) &&
       (iVar5 = (*(code *)*_DAT_000454e0)(), iVar5 != param_1)) {
      (*(code *)*puVar2)(param_1 + 0x148,3);
      (*(code *)*_DAT_000454e4)(param_1);
    }
    else {
      (*(code *)*puVar2)(param_1 + 0x148,0);
    }
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((*puVar3 & 1) == 1);
  }
  *puVar3 = *puVar3 >> 1;
  return;
}
