// 功能：BW2231 内嵌 QCA 补丁 0x1bf64，按编号定位 0xc0004068 起的配置字，依据第二参数与编号是否小于 32 选择寄存器组，用单位置位掩码更新输出。
// 名称：FUN_000a46d8
// 地址：0xa46d8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x1bf64 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a46d8(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;

  puVar3 = (uint *)(param_1 * 4 + _DAT_0001c364);
  *puVar3 = *puVar3 & 0xffffffe6 | _DAT_0001c368;
  iVar1 = _DAT_0001c36c;
  iVar4 = 1 << (param_1 & 0x1f);
  if (param_2 == 0) {
    if (param_1 < 0x20) {
      iVar2 = 0x10;
    }
    else {
      iVar2 = 0x14;
    }
  }
  else if (param_1 < 0x20) {
    iVar2 = 8;
  }
  else {
    iVar2 = 0xc;
  }
  *(int *)(iVar2 + _DAT_0001c36c) = iVar4;
  if (param_1 < 0x20) {
    iVar2 = 0x20;
  }
  else {
    iVar2 = 0x24;
  }
  *(int *)(iVar2 + iVar1) = iVar4;
  return;
}
