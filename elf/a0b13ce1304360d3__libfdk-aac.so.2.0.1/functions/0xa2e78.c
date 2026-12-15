// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x5a82、0x7642、0x30fc。
// 名称：FUN_000a2e78
// 地址：0xa2e78
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a2e78(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;

  iVar40 = (param_1[0x10] >> 1) + (*param_1 >> 1);
  iVar24 = iVar40 - param_1[0x10];
  iVar7 = param_1[8] + param_1[0x18] >> 1;
  iVar12 = iVar7 - param_1[0x18];
  iVar29 = param_1[10] + param_1[0x1a] >> 1;
  iVar28 = param_1[0x1c] + param_1[0xc] >> 1;
  iVar13 = param_1[0xe] + param_1[0x1e] >> 1;
  iVar18 = param_1[9] + param_1[0x19] >> 1;
  iVar3 = iVar18 - param_1[0x19];
  iVar25 = param_1[0xd] + param_1[0x1d] >> 1;
  iVar14 = param_1[0xf] + param_1[0x1f] >> 1;
  iVar10 = (param_1[0x12] >> 1) + (param_1[2] >> 1);
  iVar23 = param_1[0x1b] + param_1[0xb] >> 1;
  iVar39 = (param_1[0x14] >> 1) + (param_1[4] >> 1);
  iVar19 = (param_1[0x11] >> 1) + (param_1[1] >> 1);
  iVar30 = (param_1[0x16] >> 1) + (param_1[6] >> 1);
  iVar33 = iVar40 - iVar7 >> 1;
  iVar4 = (param_1[0x15] >> 1) + (param_1[5] >> 1);
  iVar1 = iVar28 + iVar39 >> 1;
  iVar41 = (param_1[0x17] >> 1) + (param_1[7] >> 1);
  iVar15 = (param_1[0x13] >> 1) + (param_1[3] >> 1);
  iVar7 = iVar40 + iVar7 >> 1;
  iVar40 = iVar39 - iVar28 >> 1;
  iVar2 = iVar29 + iVar10 >> 1;
  iVar9 = iVar13 + iVar30 >> 1;
  iVar20 = iVar19 - iVar18 >> 1;
  iVar21 = iVar4 - iVar25 >> 1;
  iVar26 = iVar18 + iVar19 >> 1;
  iVar22 = iVar23 + iVar15 >> 1;
  iVar27 = iVar10 - iVar29 >> 1;
  iVar16 = iVar15 - iVar23 >> 1;
  iVar18 = iVar14 + iVar41 >> 1;
  iVar34 = iVar25 + iVar4 >> 1;
  iVar38 = iVar1 + iVar7 >> 1;
  iVar5 = iVar24 + iVar3 >> 1;
  iVar3 = iVar24 - iVar3 >> 1;
  iVar6 = iVar30 - iVar13 >> 1;
  iVar24 = (iVar19 - param_1[0x11]) - iVar12 >> 1;
  iVar12 = iVar12 + (iVar19 - param_1[0x11]) >> 1;
  iVar17 = iVar41 - iVar14 >> 1;
  iVar19 = (int)((ulonglong)
                 ((longlong)((iVar4 - param_1[0x15]) + (iVar28 - param_1[0x1c])) * 0x5a82) >> 0x10);
  iVar8 = (int)((ulonglong)
                ((longlong)((iVar39 - param_1[0x14]) + (iVar25 - param_1[0x1d])) * 0x5a82) >> 0x10);
  iVar25 = (int)((ulonglong)
                 ((longlong)((iVar39 - param_1[0x14]) - (iVar25 - param_1[0x1d])) * 0x5a82) >> 0x10)
  ;
  iVar4 = (int)((ulonglong)((longlong)((iVar4 - param_1[0x15]) - (iVar28 - param_1[0x1c])) * 0x5a82)
               >> 0x10);
  iVar39 = iVar7 - iVar1 >> 1;
  iVar7 = iVar4 + iVar8;
  iVar4 = iVar4 - iVar8;
  iVar31 = iVar19 - iVar25;
  iVar19 = iVar19 + iVar25;
  iVar28 = iVar9 + iVar2 >> 1;
  iVar32 = iVar2 - iVar9 >> 1;
  iVar11 = iVar18 + iVar22 >> 1;
  iVar35 = iVar26 - iVar34 >> 1;
  iVar36 = iVar22 - iVar18 >> 1;
  iVar34 = iVar34 + iVar26 >> 1;
  iVar8 = iVar5 - iVar7 >> 1;
  iVar37 = iVar7 + iVar5 >> 1;
  iVar26 = (iVar10 - param_1[0x12]) + (iVar23 - param_1[0x1b]) >> 1;
  iVar7 = (iVar10 - param_1[0x12]) - (iVar23 - param_1[0x1b]) >> 1;
  *param_1 = iVar28 + iVar38;
  iVar5 = (iVar15 - param_1[0x13]) - (iVar29 - param_1[0x1a]) >> 1;
  iVar25 = (iVar29 - param_1[0x1a]) + (iVar15 - param_1[0x13]) >> 1;
  param_1[0x10] = iVar38 - iVar28;
  iVar29 = iVar21 + iVar33 >> 1;
  iVar22 = iVar20 - iVar40 >> 1;
  iVar10 = iVar4 + iVar24 >> 1;
  iVar28 = iVar33 - iVar21 >> 1;
  iVar15 = iVar24 - iVar4 >> 1;
  iVar23 = iVar40 + iVar20 >> 1;
  iVar40 = (int)((ulonglong)
                 ((longlong)((iVar30 - param_1[0x16]) + (iVar14 - param_1[0x1f])) * 0x5a82) >> 0x10)
  ;
  iVar1 = iVar3 - iVar31 >> 1;
  iVar20 = iVar31 + iVar3 >> 1;
  iVar9 = (int)((ulonglong)
                ((longlong)((iVar30 - param_1[0x16]) - (iVar14 - param_1[0x1f])) * 0x5a82) >> 0x10);
  iVar18 = (int)((ulonglong)
                 ((longlong)((iVar41 - param_1[0x17]) - (iVar13 - param_1[0x1e])) * 0x5a82) >> 0x10)
  ;
  iVar4 = iVar18 - iVar40;
  iVar18 = iVar18 + iVar40;
  iVar40 = iVar12 - iVar19 >> 1;
  iVar2 = iVar19 + iVar12 >> 1;
  iVar38 = (int)((ulonglong)
                 ((longlong)((iVar41 - param_1[0x17]) + (iVar13 - param_1[0x1e])) * 0x5a82) >> 0x10)
  ;
  iVar3 = (int)((ulonglong)((longlong)(iVar17 + iVar27) * 0x5a82) >> 0x10);
  param_1[0x11] = iVar34 - iVar11;
  iVar24 = (int)((ulonglong)((longlong)(iVar6 + iVar16) * 0x5a82) >> 0x10);
  iVar12 = (int)((ulonglong)((longlong)(iVar27 - iVar17) * 0x5a82) >> 0x10);
  iVar19 = (int)((ulonglong)((longlong)(iVar16 - iVar6) * 0x5a82) >> 0x10);
  param_1[1] = iVar11 + iVar34;
  iVar6 = iVar19 + iVar3;
  iVar19 = iVar19 - iVar3;
  iVar11 = iVar24 - iVar12;
  iVar12 = iVar12 + iVar24;
  iVar3 = iVar38 + iVar9;
  iVar38 = iVar38 - iVar9;
  param_1[0x18] = iVar39 - iVar36;
  param_1[8] = iVar36 + iVar39;
  param_1[9] = iVar35 - iVar32;
  iVar24 = iVar18 + iVar26;
  iVar26 = iVar26 - iVar18;
  param_1[0x19] = iVar32 + iVar35;
  iVar18 = iVar4 + iVar5;
  iVar5 = iVar5 - iVar4;
  param_1[4] = iVar6 + iVar29;
  iVar9 = (int)((uint6)((int6)iVar18 * 0x7642 +
                       (int6)-(int)((ulonglong)((longlong)iVar24 * 0x30fc) >> 0x10) * 0x10000) >>
               0x10);
  iVar18 = (int)((uint6)((int6)iVar24 * 0x7642 +
                        (int6)(int)((ulonglong)((longlong)iVar18 * 0x30fc) >> 0x10) * 0x10000) >>
                0x10);
  iVar24 = (int)((uint6)((int6)iVar5 * 0x7642 +
                        (int6)-(int)((ulonglong)((longlong)iVar26 * 0x30fc) >> 0x10) * 0x10000) >>
                0x10);
  iVar4 = (int)((uint6)((int6)iVar26 * 0x7642 +
                       (int6)(int)((ulonglong)((longlong)iVar5 * 0x30fc) >> 0x10) * 0x10000) >> 0x10
               );
  param_1[2] = iVar37 + iVar18;
  param_1[0x12] = iVar37 - iVar18;
  param_1[3] = iVar10 + iVar9;
  param_1[10] = iVar8 + iVar24;
  param_1[0x13] = iVar10 - iVar9;
  param_1[0x1a] = iVar8 - iVar24;
  param_1[0xb] = iVar15 - iVar4;
  param_1[0x1b] = iVar15 + iVar4;
  param_1[0x14] = iVar29 - iVar6;
  param_1[5] = iVar19 + iVar22;
  param_1[0x15] = iVar22 - iVar19;
  param_1[0x1c] = iVar28 - iVar11;
  param_1[0x1d] = iVar12 + iVar23;
  param_1[0xc] = iVar11 + iVar28;
  iVar28 = iVar25 - iVar3;
  iVar18 = iVar7 - iVar38;
  iVar3 = iVar3 + iVar25;
  param_1[0xd] = iVar23 - iVar12;
  iVar38 = iVar38 + iVar7;
  iVar9 = (int)((uint6)((int6)iVar28 * 0x30fc +
                       (int6)-(int)((ulonglong)((longlong)iVar38 * 0x7642) >> 0x10) * 0x10000) >>
               0x10);
  iVar23 = (int)((uint6)((int6)iVar38 * 0x30fc +
                        (int6)(int)((ulonglong)((longlong)iVar28 * 0x7642) >> 0x10) * 0x10000) >>
                0x10);
  iVar7 = (int)((uint6)((int6)iVar3 * 0x30fc +
                       (int6)-(int)((ulonglong)((longlong)iVar18 * 0x7642) >> 0x10) * 0x10000) >>
               0x10);
  iVar28 = (int)((uint6)((int6)iVar18 * 0x30fc +
                        (int6)(int)((ulonglong)((longlong)iVar3 * 0x7642) >> 0x10) * 0x10000) >>
                0x10);
  param_1[6] = iVar20 + iVar23;
  param_1[0x16] = iVar20 - iVar23;
  param_1[7] = iVar40 + iVar9;
  param_1[0x17] = iVar40 - iVar9;
  param_1[0xe] = iVar1 + iVar7;
  param_1[0x1e] = iVar1 - iVar7;
  param_1[0xf] = iVar2 - iVar28;
  param_1[0x1f] = iVar28 + iVar2;
  return;
}
