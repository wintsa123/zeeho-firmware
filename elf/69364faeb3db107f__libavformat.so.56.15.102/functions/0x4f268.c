// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ad894、FUN_000ad8a4、VectorSub、FUN_000adc20，操作全局量 LAB_0004f3c2、LAB_0004f34a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004f268
// 地址：0x4f268
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0004f268(undefined4 *param_1,int param_2,int *param_3,undefined4 param_4,uint param_5,
            uint param_6,undefined8 param_7)

{
  longlong lVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined8 *puVar12;
  bool bVar13;
  double dVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  double dVar17;
  undefined8 uVar18;

  uVar7 = *(uint *)(param_2 + 0x110);
  iVar8 = *(int *)(param_2 + 0x114);
  dVar14 = (double)FUN_000ad894(uVar7,iVar8);
  dVar14 = dVar14 * *(double *)(param_2 + 0x118);
  dVar17 = (double)FUN_000ad8a4(param_5,param_6);
  if (dVar14 <= dVar17) {
    *param_1 = 0xffffffff;
    param_1[1] = 0xffffffff;
    param_1[2] = 0xffffffff;
    param_1[3] = 0xffffffff;
    param_1[4] = 0xffffffff;
    param_1[5] = 0xffffffff;
    param_1[6] = 0xffffffff;
    param_1[7] = 0xffffffff;
    return param_1;
  }
  puVar5 = *(undefined8 **)(*param_3 + 0x198);
  iVar11 = *(int *)(*param_3 + 0x19c);
  if (iVar11 < 2) {
    uVar15 = *(undefined8 *)(param_2 + 0x168);
    lVar1 = (ulonglong)*(uint *)(puVar5 + 1) * (ulonglong)uVar7;
    uVar9 = (undefined4)lVar1;
    uVar16 = VectorSub(*puVar5,uVar15,8);
    iVar10 = (int)((ulonglong)lVar1 >> 0x20) +
             iVar8 * *(uint *)(puVar5 + 1) + uVar7 * *(int *)((int)puVar5 + 0xc);
    if (iVar11 != 1) {
      puVar12 = puVar5 + 3;
      lVar1 = (ulonglong)*(uint *)(puVar5 + 4) * (ulonglong)uVar7;
      uVar4 = (uint)lVar1;
      uVar6 = (int)((ulonglong)lVar1 >> 0x20) +
              iVar8 * *(uint *)(puVar5 + 4) + uVar7 * *(int *)((int)puVar5 + 0x24);
LAB_0004f3c2:
      uVar18 = CONCAT44(uVar6,uVar4);
      uVar15 = VectorSub(*puVar12,uVar15,8);
      goto LAB_0004f34a;
    }
  }
  else {
    iVar3 = 1;
    iVar10 = 0x18;
    puVar2 = puVar5;
    while( true ) {
      puVar12 = puVar2 + 3;
      lVar1 = (ulonglong)*(uint *)(puVar2 + 1) * (ulonglong)uVar7;
      uVar4 = (int)((ulonglong)lVar1 >> 0x20) +
              iVar8 * *(uint *)(puVar2 + 1) + uVar7 * *(int *)((int)puVar2 + 0xc);
      bVar13 = uVar4 <= param_6;
      if (param_6 == uVar4) {
        bVar13 = (uint)lVar1 <= param_5;
      }
      if (bVar13) {
        lVar1 = (ulonglong)*(uint *)(puVar2 + 4) * (ulonglong)uVar7;
        uVar4 = (uint)lVar1;
        uVar6 = (int)((ulonglong)lVar1 >> 0x20) +
                iVar8 * *(uint *)(puVar2 + 4) + uVar7 * *(int *)((int)puVar2 + 0x24);
        bVar13 = uVar6 <= param_6;
        if (param_6 == uVar6) {
          bVar13 = uVar4 <= param_5;
        }
        if (!bVar13) {
          uVar15 = *(undefined8 *)(param_2 + 0x168);
          puVar5 = puVar5 + (iVar3 + -1) * 3;
          uVar16 = VectorSub(*puVar5,uVar15,8);
          lVar1 = (ulonglong)*(uint *)(puVar5 + 1) * (ulonglong)uVar7;
          uVar9 = (undefined4)lVar1;
          iVar10 = (int)((ulonglong)lVar1 >> 0x20) +
                   iVar8 * *(uint *)(puVar5 + 1) + uVar7 * *(int *)((int)puVar5 + 0xc);
          goto LAB_0004f3c2;
        }
      }
      iVar3 = iVar3 + 1;
      if (iVar11 == iVar3) break;
      iVar10 = iVar10 + 0x18;
      puVar2 = puVar12;
    }
    puVar5 = (undefined8 *)((int)puVar5 + iVar10);
    uVar15 = *(undefined8 *)(param_2 + 0x168);
    uVar16 = VectorSub(*puVar5,uVar15,8);
    lVar1 = (ulonglong)*(uint *)(puVar5 + 1) * (ulonglong)uVar7;
    uVar9 = (undefined4)lVar1;
    iVar10 = (int)((ulonglong)lVar1 >> 0x20) +
             iVar8 * *(uint *)(puVar5 + 1) + uVar7 * *(int *)((int)puVar5 + 0xc);
  }
  uVar18 = FUN_000adc20(SUB84(dVar14,0),(int)((ulonglong)dVar14 >> 0x20));
  uVar15 = VectorSub(param_7,uVar15,8);
LAB_0004f34a:
  *(undefined8 *)(param_1 + 2) = uVar18;
  *(undefined8 *)(param_1 + 4) = uVar16;
  *param_1 = uVar9;
  param_1[1] = iVar10;
  *(undefined8 *)(param_1 + 6) = uVar15;
  return param_1;
}
