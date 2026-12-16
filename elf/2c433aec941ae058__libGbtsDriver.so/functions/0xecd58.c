// 功能：QCA6125 补丁 0x276d8，调用原处理后在临界区把第三参数的三个字同步到 0x57b04，退出时恢复中断状态。
// 名称：FUN_000ecd58
// 地址：0xecd58
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x276d8 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ecd58(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  func_0x000555c0();
  puVar3 = _DAT_00027984;
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = isIRQinterruptsEnabled();
  }
  *_DAT_00027984 = *_DAT_00027984 << 1 | uVar4;
  puVar2 = _DAT_00027980;
  disableIRQinterrupts();
  uVar6 = param_3[1];
  uVar5 = *param_3;
  _DAT_00027980[2] = param_3[2];
  puVar2[1] = uVar6;
  *puVar2 = uVar5;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    enableIRQinterrupts((*puVar3 & 1) == 1);
  }
  *puVar3 = *puVar3 >> 1;
  return;
}
