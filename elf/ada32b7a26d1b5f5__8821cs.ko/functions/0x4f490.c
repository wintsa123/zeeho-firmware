// 功能：实现 chk_sta_is_alive：检查条件或比较数据并返回判断结果；调用 CARRY4，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：chk_sta_is_alive
// 地址：0x4f490
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool chk_sta_is_alive(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;

  uVar2 = *(uint *)(param_1 + 0x308);
  iVar9 = *(int *)(param_1 + 0x30c);
  uVar10 = *(uint *)(param_1 + 0x300);
  iVar7 = *(int *)(param_1 + 0x304);
  iVar3 = *(int *)(param_1 + 0x3d4);
  uVar4 = *(uint *)(param_1 + 0x3d8);
  uVar5 = *(uint *)(param_1 + 0x3d0);
  iVar6 = *(int *)(param_1 + 0x3dc);
  *(undefined4 *)(param_1 + 0x3a0) = *(undefined4 *)(param_1 + 0x2d0);
  *(undefined4 *)(param_1 + 0x3a4) = *(undefined4 *)(param_1 + 0x2d4);
  *(undefined4 *)(param_1 + 0x3a8) = *(undefined4 *)(param_1 + 0x2d8);
  *(undefined4 *)(param_1 + 0x3ac) = *(undefined4 *)(param_1 + 0x2dc);
  *(undefined4 *)(param_1 + 0x3b0) = *(undefined4 *)(param_1 + 0x2e0);
  *(undefined4 *)(param_1 + 0x3b4) = *(undefined4 *)(param_1 + 0x2e4);
  *(undefined4 *)(param_1 + 0x3b8) = *(undefined4 *)(param_1 + 0x2e8);
  *(undefined4 *)(param_1 + 0x3bc) = *(undefined4 *)(param_1 + 0x2ec);
  *(undefined4 *)(param_1 + 0x3c0) = *(undefined4 *)(param_1 + 0x2f0);
  *(undefined4 *)(param_1 + 0x3c4) = *(undefined4 *)(param_1 + 0x2f4);
  *(undefined4 *)(param_1 + 0x3c8) = *(undefined4 *)(param_1 + 0x2f8);
  *(undefined4 *)(param_1 + 0x3cc) = *(undefined4 *)(param_1 + 0x2fc);
  *(uint *)(param_1 + 0x3d0) = uVar10;
  *(int *)(param_1 + 0x3d4) = iVar7;
  *(uint *)(param_1 + 0x3d8) = uVar2;
  *(int *)(param_1 + 0x3dc) = iVar9;
  *(undefined4 *)(param_1 + 0x3e0) = *(undefined4 *)(param_1 + 0x310);
  *(undefined4 *)(param_1 + 0x3e4) = *(undefined4 *)(param_1 + 0x314);
  *(undefined4 *)(param_1 + 1000) = *(undefined4 *)(param_1 + 0x318);
  *(undefined4 *)(param_1 + 0x3ec) = *(undefined4 *)(param_1 + 0x31c);
  puVar8 = (undefined4 *)(param_1 + 0x318);
  do {
    puVar1 = puVar8 + 2;
    puVar8[0x36] = *puVar1;
    puVar8[0x37] = puVar8[3];
    puVar8 = puVar1;
  } while (puVar1 != (undefined4 *)(param_1 + 0x398));
  return iVar6 + iVar3 + (uint)CARRY4(uVar4,uVar5) != iVar9 + iVar7 + (uint)CARRY4(uVar2,uVar10) ||
         uVar4 + uVar5 != uVar2 + uVar10;
}
