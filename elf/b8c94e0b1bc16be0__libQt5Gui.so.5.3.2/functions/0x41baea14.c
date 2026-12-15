// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、FUN_41b57224、SUB168、VectorCopyLong、VectorMultiply，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41baea14
// 地址：0x41baea14
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41baea14(int param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,
                 int param_7)

{
  undefined1 auVar1 [16];
  undefined2 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];

  if (param_7 == 0x100) {
    FUN_41b57224();
    return;
  }
  if (param_7 != 0) {
    auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
    auVar1._0_8_ = 0x80008000800080;
    auVar1 = *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1);
    iVar5 = param_7 * 0xff >> 8;
    uVar8 = param_5 & 0xfffffffc;
    iVar13 = 0xff - iVar5;
    if ((int)param_5 < 0) {
      uVar8 = 0;
    }
    uVar2 = (undefined2)((uint)(param_7 * 0xff) >> 8);
    uVar6 = CONCAT22(uVar2,uVar2);
    uVar15 = CONCAT44(uVar6,uVar6);
    auVar3._8_8_ = uVar15;
    auVar3._0_8_ = uVar15;
    uVar6 = CONCAT22((short)iVar13,(short)iVar13);
    uVar15 = CONCAT44(uVar6,uVar6);
    auVar4._8_8_ = uVar15;
    auVar4._0_8_ = uVar15;
    for (iVar7 = 0; iVar7 < param_6; iVar7 = iVar7 + 1) {
      iVar11 = 0;
      while (iVar11 < (int)(param_5 - 3)) {
        auVar16 = *(undefined1 (*) [16])(param_3 + iVar11 * 4);
        pauVar9 = (undefined1 (*) [16])(param_1 + iVar11 * 4);
        iVar11 = iVar11 + 4;
        auVar20 = VectorCopyLong(auVar16._0_8_,1,1);
        auVar19 = VectorCopyLong(auVar16._8_8_,1,1);
        auVar18 = VectorCopyLong(SUB168(*pauVar9,0),1,1);
        auVar16 = VectorCopyLong(SUB168(*pauVar9,8),1,1);
        VectorMultiply(auVar18,auVar4,2);
        auVar20 = VectorMultiplyAccumulate(auVar20,auVar3,2,0);
        auVar18 = VectorShiftRight(auVar20,8);
        auVar18 = VectorAdd(auVar18,auVar1,2);
        auVar18 = VectorAdd(auVar18,auVar20,2);
        VectorMultiply(auVar16,auVar4,2);
        auVar16 = VectorShiftRight(auVar18,8);
        uVar17 = VectorCopyNarrow(auVar16,2);
        auVar18 = VectorMultiplyAccumulate(auVar19,auVar3,2,0);
        auVar16 = VectorShiftRight(auVar18,8);
        auVar16 = VectorAdd(auVar16,auVar1,2);
        auVar16 = VectorAdd(auVar16,auVar18,2);
        auVar16 = VectorShiftRight(auVar16,8);
        uVar15 = VectorCopyNarrow(auVar16,2);
        *(undefined8 *)*pauVar9 = uVar17;
        *(undefined8 *)(*pauVar9 + 8) = uVar15;
      }
      for (uVar10 = uVar8; (int)uVar10 < (int)param_5; uVar10 = uVar10 + 1) {
        uVar14 = *(uint *)(param_1 + uVar10 * 4);
        uVar12 = iVar13 * (uVar14 & 0xff00ff) + iVar5 * (*(uint *)(param_3 + uVar10 * 4) & 0xff00ff)
        ;
        uVar14 = iVar13 * (uVar14 >> 8 & 0xff00ff) +
                 iVar5 * (*(uint *)(param_3 + uVar10 * 4) >> 8 & 0xff00ff);
        *(uint *)(param_1 + uVar10 * 4) =
             (uVar12 >> 8 & 0xff00ff) + uVar12 + 0x800080 >> 8 & 0xff00ff |
             uVar14 + 0x800080 + (uVar14 >> 8 & 0xff00ff) & 0xff00ff00;
      }
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
    }
  }
  return;
}
