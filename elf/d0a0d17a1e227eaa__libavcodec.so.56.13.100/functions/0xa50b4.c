// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000a5180、LAB_000a519a，根据条件分支处理，读写参数对象字段，使用常量 0x224、0x310、0x314。
// 名称：FUN_000a50b4
// 地址：0xa50b4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000a50b4(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;

  iVar8 = *(int *)(param_1 + 0x224);
  iVar10 = *(int *)(param_1 + 0x310);
  iVar9 = *(int *)(param_1 + 0x314);
  puVar2 = (undefined4 *)(iVar10 + iVar8 * 0x10);
  puVar12 = (undefined4 *)(iVar8 * 0x10 + iVar9);
  uVar1 = puVar2[1];
  iVar5 = (iVar8 * 2 + 2) * 8;
  iVar3 = (iVar8 * 2 + 1) * 8;
  *(undefined4 *)(param_1 + 600) = *puVar2;
  *(undefined4 *)(param_1 + 0x25c) = uVar1;
  puVar7 = (undefined4 *)(iVar10 + iVar3);
  uVar1 = puVar12[1];
  puVar2 = (undefined4 *)(iVar3 + iVar9);
  puVar11 = (undefined4 *)(iVar10 + iVar5);
  puVar6 = (undefined4 *)(iVar5 + iVar9);
  *(undefined4 *)(param_1 + 0x2b8) = *puVar12;
  *(undefined4 *)(param_1 + 700) = uVar1;
  uVar1 = puVar7[1];
  *(undefined4 *)(param_1 + 0x260) = *puVar7;
  *(undefined4 *)(param_1 + 0x264) = uVar1;
  uVar1 = puVar2[1];
  *(undefined4 *)(param_1 + 0x2c0) = *puVar2;
  *(undefined4 *)(param_1 + 0x2c4) = uVar1;
  uVar1 = puVar11[1];
  *(undefined4 *)(param_1 + 0x268) = *puVar11;
  *(undefined4 *)(param_1 + 0x26c) = uVar1;
  uVar1 = puVar6[1];
  *(undefined4 *)(param_1 + 0x2c8) = *puVar6;
  *(undefined4 *)(param_1 + 0x2cc) = uVar1;
  *(undefined4 *)(param_1 + 800) = *(undefined4 *)(*(int *)(param_1 + 0x340) + iVar8 * 8);
  *(undefined4 *)(param_1 + 0x324) = *(undefined4 *)(*(int *)(param_1 + 0x340) + iVar8 * 8 + 4);
  uVar4 = *(uint *)(param_1 + 0x230);
  if ((int)(uVar4 << 0x1e) < 0) {
    if (iVar8 != 0) {
      uVar4 = uVar4 | 8;
      *(uint *)(param_1 + 0x230) = uVar4;
    }
    if (*(int *)(param_1 + 500) + -1 == iVar8) goto LAB_000a5180;
    if ((int)(uVar4 << 0x1d) < 0) goto LAB_000a519a;
  }
  else {
    uVar4 = uVar4 & 0xfffffff3;
    *(undefined4 *)(param_1 + 600) = 0;
    *(undefined4 *)(param_1 + 0x25c) = 0xffff0001;
    *(undefined4 *)(param_1 + 0x260) = 0;
    *(undefined4 *)(param_1 + 0x264) = 0xffff0001;
    *(undefined4 *)(param_1 + 0x2b8) = 0;
    *(undefined4 *)(param_1 + 700) = 0xffff0001;
    *(undefined4 *)(param_1 + 0x2c0) = 0;
    *(undefined4 *)(param_1 + 0x2c4) = 0xffff0001;
    *(uint *)(param_1 + 0x230) = uVar4;
    *(undefined4 *)(param_1 + 800) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x324) = 0xffffffff;
    if (iVar8 == *(int *)(param_1 + 500) + -1) {
LAB_000a5180:
      uVar4 = uVar4 & 0xfffffffb;
      *(uint *)(param_1 + 0x230) = uVar4;
    }
  }
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined4 *)(param_1 + 0x26c) = 0xffff0001;
  *(undefined4 *)(param_1 + 0x2c8) = 0;
  *(undefined4 *)(param_1 + 0x2cc) = 0xffff0001;
LAB_000a519a:
  if (-1 < (int)(uVar4 << 0x1c)) {
    *(undefined4 *)(param_1 + 0x250) = 0;
    *(undefined4 *)(param_1 + 0x254) = 0xffff0001;
    *(undefined4 *)(param_1 + 0x2b0) = 0;
    *(undefined4 *)(param_1 + 0x2b4) = 0xffff0001;
  }
  return;
}
