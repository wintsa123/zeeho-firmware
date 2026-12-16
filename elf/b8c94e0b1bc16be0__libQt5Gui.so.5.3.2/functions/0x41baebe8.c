// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftLongLeft、VectorShiftRightInsert，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41baebe8
// 地址：0x41baebe8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41baebe8(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  undefined4 *puVar7;
  undefined4 *puVar6;
  int iVar8;
  uint uVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined1 *puVar14;
  undefined8 *puVar15;
  int iVar16;
  longlong lVar17;
  undefined8 in_d0;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined2 local_48 [8];
  undefined4 local_38;

  puVar13 = (undefined8 *)local_48;
  iVar16 = param_5 - 7;
  iVar12 = *(int *)(param_1 + 0x20) * param_3 + param_2 * 2 + *(int *)(param_1 + 0x28);
  for (iVar8 = 0; iVar8 < iVar16; iVar8 = iVar8 + 8) {
    puVar5 = (undefined8 *)(iVar12 + iVar8 * 2);
    puVar14 = (undefined1 *)(param_4 + iVar8 * 4);
    puVar1 = (undefined1 *)0x3f8;
    puVar2 = (undefined1 *)0x400;
    puVar3 = (undefined1 *)0x408;
    puVar4 = (undefined1 *)0x410;
    lVar17 = 8;
    while( true ) {
      *puVar1 = *puVar14;
      puVar14 = puVar14 + 1;
      *puVar2 = *puVar14;
      puVar14 = puVar14 + 1;
      *puVar3 = *puVar14;
      puVar14 = puVar14 + 1;
      *puVar4 = *puVar14;
      puVar14 = puVar14 + 1;
      lVar17 = lVar17 + -1;
      if (lVar17 == 0) break;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    auVar20 = VectorShiftLongLeft(in_d2,1);
    auVar18 = VectorShiftLongLeft(in_d1,1);
    auVar19 = VectorShiftLongLeft(in_d0,1);
    auVar18 = VectorShiftRightInsert(auVar20,auVar18,5);
    auVar18 = VectorShiftRightInsert(auVar18,auVar19,0xb);
    *puVar5 = auVar18._0_8_;
    puVar5[1] = auVar18._8_8_;
  }
  uVar9 = param_5 & 0xfffffff8;
  if ((int)param_5 < 0) {
    uVar9 = 0;
  }
  if ((int)uVar9 < (int)param_5) {
    puVar5 = puVar13 + 2;
    puVar6 = (undefined4 *)(param_4 + uVar9 * 4);
    puVar15 = puVar5;
    do {
      puVar7 = puVar6 + 1;
      *(undefined4 *)puVar15 = *puVar6;
      puVar6 = puVar7;
      puVar15 = (undefined8 *)((int)puVar15 + 4);
    } while (puVar7 != (undefined4 *)(param_4 + param_5 * 4));
    puVar1 = (undefined1 *)0x3f8;
    puVar2 = (undefined1 *)0x400;
    puVar3 = (undefined1 *)0x408;
    puVar4 = (undefined1 *)0x410;
    lVar17 = 8;
    while( true ) {
      *puVar1 = *(undefined1 *)puVar5;
      puVar14 = (undefined1 *)((int)puVar5 + 1);
      *puVar2 = *puVar14;
      puVar14 = puVar14 + 1;
      *puVar3 = *puVar14;
      puVar14 = puVar14 + 1;
      *puVar4 = *puVar14;
      puVar5 = (undefined8 *)(puVar14 + 1);
      lVar17 = lVar17 + -1;
      if (lVar17 == 0) break;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    auVar20 = VectorShiftLongLeft(in_d2,1);
    auVar18 = VectorShiftLongLeft(in_d1,1);
    auVar19 = VectorShiftLongLeft(in_d0,1);
    auVar18 = VectorShiftRightInsert(auVar20,auVar18,5);
    auVar18 = VectorShiftRightInsert(auVar18,auVar19,0xb);
    *puVar13 = auVar18._0_8_;
    puVar13[1] = auVar18._8_8_;
    puVar10 = (undefined2 *)(iVar12 + uVar9 * 2);
    do {
      puVar11 = puVar10 + 1;
      *puVar10 = *(undefined2 *)puVar13;
      puVar10 = puVar11;
      puVar13 = (undefined8 *)((int)puVar13 + 2);
    } while (puVar11 != (undefined2 *)(iVar12 + param_5 * 2));
  }
  return;
}
