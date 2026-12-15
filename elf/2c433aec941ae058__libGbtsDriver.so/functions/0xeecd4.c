// 功能：QCA6125 补丁 0x29654，按输入是否为零和缓存 +2 的值切换处理，更新标志并在临界区保存与恢复中断状态。
// 名称：FUN_000eecd4
// 地址：0xeecd4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x29654 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000eecd4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;

  puVar3 = _DAT_00029764;
  iVar2 = _DAT_00029724;
  if (param_1 == 0) {
    if (*(char *)(_DAT_00029724 + 2) == '\x01') {
      (*(code *)*_DAT_00029764)(0,1,(code *)*_DAT_00029764,param_4,param_4);
    }
    *(undefined1 *)(iVar2 + 2) = 0;
    return;
  }
  (*(code *)*_DAT_0002976c)(_DAT_00029768);
  (*(code *)*_DAT_00029770)(_DAT_00029768);
  *(undefined4 *)(iVar2 + 4) = 0;
  *(undefined4 *)(iVar2 + 8) = 0xffffffff;
  if (((~*(byte *)(_DAT_00029720 + 0x10) & 0x81) == 0) && (*(char *)(iVar2 + 2) != '\x01')) {
    *(undefined1 *)(iVar2 + 2) = 2;
    return;
  }
  *(undefined1 *)(iVar2 + 2) = 1;
  puVar4 = _DAT_00029774;
  FUN_000f9dde(_DAT_0002975c,*(undefined1 *)((int)_DAT_00029774 + 9),_DAT_00029774[1],
                  *_DAT_00029774,*(undefined1 *)((int)_DAT_00029774 + 0x13));
  (*(code *)*_DAT_00029778)(puVar4);
  if (*(int *)(_DAT_00029758 + 4) == 0) {
    *(undefined4 *)(_DAT_00029758 + 4) = 1;
  }
  FUN_000f9d7e(_DAT_00029758);
  puVar5 = _DAT_0002977c;
  uVar6 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar6 = isIRQinterruptsEnabled();
  }
  *_DAT_0002977c = *_DAT_0002977c << 1 | uVar6;
  disableIRQinterrupts();
  *_DAT_00029784 = *(undefined1 *)(_DAT_00029780 + (uint)*(byte *)((int)puVar4 + 0x13));
  FUN_000f9f26();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((*puVar5 & 1) == 1);
  }
  *puVar5 = *puVar5 >> 1;
  (*(code *)*puVar3)(1);
  return;
}
