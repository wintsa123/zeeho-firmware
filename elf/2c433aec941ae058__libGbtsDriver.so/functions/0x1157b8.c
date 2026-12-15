// 功能：QCA6125 补丁 0x50138，读取当前时刻与两组间隔，按是否已有调度记录选择时间基准，用较小的候选值更新输出。
// 名称：FUN_001157b8
// 地址：0x1157b8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x50138 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001157b8(uint *param_1,uint *param_2,uint *param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;

  iVar4 = (uint)*(ushort *)(_DAT_000502dc + 0x28) << 1;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  (*(code *)*_DAT_000502e0)(&uStack_20);
  if (*(int *)(_DAT_000502c4 + 0x44) == -1) {
    if (*(char *)(_DAT_0005028c + 0xc) != '\0') {
      iVar4 = ((uint)*(ushort *)(_DAT_0005028c + 0x10) - (uint)*(ushort *)(_DAT_0005028c + 0x12)) *
              2;
    }
  }
  else {
    iVar4 = 0x10;
  }
  uStack_28 = *param_1 + iVar4 & 0xfffffff;
  *(uint *)(_DAT_000502bc + 0x18) = uStack_28;
  piVar1 = _DAT_000502cc;
  if (((uStack_20 - *param_1 & 0xfffffff) <= _DAT_000502b0) &&
     ((uStack_20 != *param_1 || ((ushort)param_1[1] <= (ushort)uStack_1c)))) {
    *param_3 = 0;
    iVar4 = _DAT_000504cc;
    uVar3 = *param_1;
    piVar1[7] = uVar3;
    *(uint *)(iVar4 + 0x18) = uVar3;
    return;
  }
  (*(code *)*_DAT_000502d8)(param_1,&uStack_20,_DAT_000502cc);
  uVar3 = (_DAT_000502e4 * *piVar1 + (uint)*(ushort *)(piVar1 + 1) >> 4) +
          (uint)*(ushort *)(_DAT_000502ec + (uint)*(byte *)(_DAT_000502e8 + 0x15) * 2);
  if (uVar3 < *param_3) {
    uVar3 = *param_3;
  }
  *param_3 = uVar3;
  if ((_DAT_000502b0 < (*param_1 - uStack_28 & 0xfffffff)) ||
     ((*param_1 == uStack_28 && ((uint)(ushort)param_1[1] < (uStack_24 & 0xffff))))) {
    (*(code *)*_DAT_000502d8)(&uStack_28,param_1,_DAT_000502cc);
    uVar3 = _DAT_000502e4 * *piVar1 + (uint)*(ushort *)(piVar1 + 1) >> 4;
    if (*param_3 < uVar3) {
      uVar3 = *param_3;
    }
    *param_3 = uVar3;
  }
  piVar2 = _DAT_000502cc;
  uVar3 = *param_2;
  if (((uVar3 != 0xffffffff) &&
      ((_DAT_000502b0 < (*param_1 - uVar3 & 0xfffffff) ||
       ((*param_1 == uVar3 && ((ushort)param_1[1] < (ushort)param_2[1])))))) &&
     ((0x8000000 < (uVar3 - uStack_28 & 0xfffffff) ||
      ((uStack_28 == uVar3 && ((ushort)param_2[1] < (ushort)uStack_24)))))) {
    uStack_24 = param_2[1];
    *(uint *)(_DAT_000502bc + 0x18) = uVar3;
    uStack_28 = uVar3;
    (*(code *)*_DAT_000504c4)(param_2,param_1,piVar2);
    uVar3 = _DAT_000504c8 * *piVar1 + (uint)*(ushort *)(piVar1 + 1) >> 4;
    if (*param_3 < uVar3) {
      uVar3 = *param_3;
    }
    *param_3 = uVar3;
  }
  piVar1[7] = *(int *)(_DAT_000504cc + 0x18);
  return;
}
