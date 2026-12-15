// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、SUB168、VectorAdd、VectorAbsolute、VectorMax，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002e966c
// 地址：0x2e966c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002e966c(undefined1 (*param_1) [16],undefined8 *param_2,int param_3,int param_4,int param_5
                 )

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  int iVar10;
  int iVar11;
  undefined1 (*pauVar12) [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];

  iVar4 = __stack_chk_guard;
  if (0 < param_4) {
    iVar11 = 0;
    do {
      if (0 < param_5) {
        iVar10 = 0;
        puVar5 = param_2;
        pauVar12 = param_1;
        do {
          auVar13 = (undefined1  [16])0x0;
          auVar14._8_8_ = SUB168((undefined1  [16])0x0,8);
          auVar14._0_8_ = 0x800000008000;
          auVar2._8_8_ = SUB168((undefined1  [16])0x0,8);
          auVar2._0_8_ = 0x100000001;
          auVar2 = *(undefined1 (*) [16])(auVar2 << 0x40 | auVar2);
          auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
          auVar1._0_8_ = 0x1000000010;
          auVar14 = VectorAdd(*(undefined1 (*) [16])(auVar14 << 0x40 | auVar14),auVar2,4);
          iVar6 = param_3;
          pauVar8 = pauVar12;
          do {
            auVar15 = VectorAbsolute(*pauVar8,4);
            auVar16 = VectorAbsolute(pauVar8[4],4);
            pauVar9 = pauVar8 + 0xc;
            auVar17 = VectorAbsolute(pauVar8[8],4);
            pauVar8 = pauVar8 + 0x10;
            auVar18 = VectorAbsolute(*pauVar9,4);
            auVar13 = VectorMax(auVar13,auVar15,4,0);
            auVar14 = VectorMax(auVar14,auVar16,4,0);
            auVar13 = VectorMax(auVar13,auVar17,4,0);
            auVar14 = VectorMax(auVar14,auVar18,4,0);
            iVar7 = iVar6 + -4;
            bVar3 = 3 < iVar6;
            iVar6 = iVar7;
          } while (iVar7 != 0 && bVar3);
          auVar13 = VectorMax(auVar13,auVar14,4,0);
          auVar13 = VectorSub(auVar13,auVar2,4);
          auVar13 = VectorCountLeadingZeros(auVar13,4);
          auVar13 = VectorSub(*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),auVar13,4);
          *puVar5 = auVar13._0_8_;
          puVar5[1] = auVar13._8_8_;
          iVar10 = iVar10 + 4;
          puVar5 = puVar5 + 2;
          pauVar12 = pauVar12 + 1;
        } while (iVar10 < param_5);
      }
      iVar11 = iVar11 + 1;
      param_2 = param_2 + 4;
      param_1 = param_1 + 2;
    } while (iVar11 != param_4);
  }
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
