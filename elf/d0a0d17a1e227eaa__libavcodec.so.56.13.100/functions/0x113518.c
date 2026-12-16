// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0002afc0、DAT_0002afc4，根据条件分支处理，读写参数对象字段，使用常量 0x66c8c、0x66c94、0xf0c。
// 名称：FUN_00113518
// 地址：0x113518
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00113518(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;

  uVar4 = *(uint *)(param_1 + 0x66c8c);
  iVar10 = *(int *)(param_1 + 0x66c94);
  iVar2 = *(int *)(&DAT_0002afc0 + param_1);
  iVar3 = iVar10 - (uVar4 << (*(uint *)(&DAT_0002afc4 + param_1) & 0xff));
  *(undefined4 *)(param_1 + 0xf0c) = 0xffffffff;
  iVar7 = iVar3 + -1;
  iVar9 = iVar3 + 1;
  iVar5 = iVar10 + -1;
  *(undefined **)(param_1 + 0xf08) = &DAT_00441bf4;
  iVar6 = iVar5;
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0xc18);
    goto LAB_00113560;
  }
  iVar2 = *(int *)(param_1 + 0xc18);
  param_2 = param_2 & 0x80;
  uVar8 = *(uint *)(iVar2 + (iVar10 + 0x3fffffff) * 4) & 0x80;
  if ((*(uint *)(param_1 + 0x66c74) & 1) == 0) {
    if (param_2 == 0) {
      if (uVar8 != 0) {
        *(undefined **)(param_1 + 0xf08) = &DAT_00441c34;
      }
      goto LAB_00113560;
    }
    iVar10 = iVar2 + (iVar3 + 0x3fffffff) * 4;
    iVar7 = iVar7 + (0xffffffffU - ((*(int *)(iVar2 + (iVar3 + 0x3fffffff) * 4) << 0x18) >> 0x1f) &
                    uVar4);
    iVar9 = iVar9 + (0xffffffffU - ((*(int *)(iVar10 + 8) << 0x18) >> 0x1f) & uVar4);
    iVar3 = iVar3 + (0xffffffffU - ((*(int *)(iVar10 + 4) << 0x18) >> 0x1f) & uVar4);
    if (uVar8 == param_2) goto LAB_00113560;
  }
  else {
    if (uVar8 == param_2) goto LAB_00113560;
    iVar5 = (iVar10 - uVar4) + -1;
    iVar6 = iVar5;
    if (param_2 == 0) {
      iVar7 = iVar7 + uVar4;
      *(undefined **)(param_1 + 0xf08) = &DAT_00441c14;
      *(undefined4 *)(param_1 + 0xf0c) = 0;
      goto LAB_00113560;
    }
  }
  iVar5 = uVar4 + iVar6;
  *(undefined **)(param_1 + 0xf08) = &DAT_00441c54;
LAB_00113560:
  *(int *)(param_1 + 0xee0) = iVar7;
  *(int *)(param_1 + 0xee4) = iVar3;
  *(int *)(param_1 + 0xee8) = iVar9;
  *(int *)(param_1 + 0xeec) = iVar6;
  *(int *)(param_1 + 0xef0) = iVar5;
  uVar4 = *(uint *)(&DAT_0002afac + param_1);
  iVar10 = *(int *)(&DAT_0002afb0 + param_1);
  uVar1 = *(ushort *)(iVar10 + iVar7 * 2);
  *(undefined4 *)(param_1 + 0xef4) = *(undefined4 *)(iVar2 + iVar7 * 4);
  *(undefined4 *)(param_1 + 0xef8) = *(undefined4 *)(iVar2 + iVar3 * 4);
  *(undefined4 *)(param_1 + 0xefc) = *(undefined4 *)(iVar2 + iVar9 * 4);
  *(undefined4 *)(param_1 + 0xf00) = *(undefined4 *)(iVar2 + iVar6 * 4);
  *(undefined4 *)(param_1 + 0xf04) = *(undefined4 *)(iVar2 + iVar5 * 4);
  if (uVar1 != uVar4) {
    uVar1 = *(ushort *)(iVar10 + iVar3 * 2);
    *(undefined4 *)(param_1 + 0xef4) = 0;
    if (uVar4 != uVar1) {
      *(undefined4 *)(param_1 + 0xef8) = 0;
    }
    if (uVar4 != *(ushort *)(iVar10 + iVar6 * 2)) {
      *(undefined4 *)(param_1 + 0xf04) = 0;
      *(undefined4 *)(param_1 + 0xf00) = 0;
    }
  }
  if (uVar4 != *(ushort *)(iVar10 + iVar9 * 2)) {
    *(undefined4 *)(param_1 + 0xefc) = 0;
  }
  return;
}
