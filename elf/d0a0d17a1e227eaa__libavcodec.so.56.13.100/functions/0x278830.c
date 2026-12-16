// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00278830
// 地址：0x278830
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00278830(void *param_1,int *param_2,uint *param_3,ushort *param_4,int param_5)

{
  int *piVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  int *piVar33;
  int iVar34;
  int iVar35;
  ushort uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  uint uVar41;
  uint uVar42;
  int *piVar43;
  int *piVar44;
  bool bVar45;
  bool bVar46;
  int *local_7c;
  ushort *local_78;
  ushort *local_74;
  uint local_70;
  int iStack_6c;
  uint local_68;
  int iStack_64;
  uint local_60;
  int iStack_5c;
  ushort *local_48;

  memcpy((void *)((int)param_1 + 0x800),param_1,0x80);
  local_74 = param_4 + param_5 * 0x1f;
  uVar2 = (longlong)*(int *)((int)param_1 + 0x40) * (longlong)*param_2 + (longlong)(int)*param_3;
  uVar2 = (longlong)*(int *)((int)param_1 + 0x140) * (longlong)param_2[0x40] +
          ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff);
  uVar2 = (longlong)*(int *)((int)param_1 + 0x240) * (longlong)param_2[0x80] +
          ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff);
  uVar2 = (longlong)*(int *)((int)param_1 + 0x340) * (longlong)param_2[0xc0] +
          ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff);
  uVar2 = (longlong)*(int *)((int)param_1 + 0x440) * (longlong)param_2[0x100] +
          ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff);
  uVar2 = (longlong)*(int *)((int)param_1 + 0x540) * (longlong)param_2[0x140] +
          ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff);
  uVar2 = (longlong)*(int *)((int)param_1 + 0x640) * (longlong)param_2[0x180] +
          ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff);
  lVar3 = (((((((((longlong)*(int *)((int)param_1 + 0x740) * (longlong)param_2[0x1c0] +
                 ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff)) -
                (longlong)param_2[0x20] * (longlong)*(int *)((int)param_1 + 0xc0)) -
               (longlong)param_2[0x60] * (longlong)*(int *)((int)param_1 + 0x1c0)) -
              (longlong)param_2[0xa0] * (longlong)*(int *)((int)param_1 + 0x2c0)) -
             (longlong)param_2[0xe0] * (longlong)*(int *)((int)param_1 + 0x3c0)) -
            (longlong)param_2[0x120] * (longlong)*(int *)((int)param_1 + 0x4c0)) -
           (longlong)param_2[0x160] * (longlong)*(int *)((int)param_1 + 0x5c0)) -
          (longlong)param_2[0x1a0] * (longlong)*(int *)((int)param_1 + 0x6c0)) -
          (longlong)param_2[0x1e0] * (longlong)*(int *)((int)param_1 + 0x7c0);
  uVar16 = (uint)lVar3;
  uVar41 = uVar16 & 0xffffff;
  uVar23 = (int)((ulonglong)lVar3 >> 0x20) * 0x100;
  uVar16 = uVar16 >> 0x18 | uVar23;
  if ((uVar16 + 0x8000 & 0xffff0000) == 0) {
    uVar36 = (ushort)uVar16;
  }
  else {
    uVar36 = (ushort)((int)uVar23 >> 0x1f) ^ 0x7fff;
  }
  *param_4 = uVar36;
  param_4 = param_4 + param_5;
  if (param_5 == 1) {
    piVar33 = param_2;
    piVar43 = (int *)((int)param_1 + 0xc0);
    local_7c = param_2 + 0x20;
    local_78 = (ushort *)((int)param_1 + 0x40);
    local_48 = param_4;
    do {
      piVar44 = (int *)((int)local_78 + 4);
      iVar28 = piVar43[-1];
      uVar2 = (longlong)piVar33[1] * (longlong)*piVar44 + (ulonglong)uVar41;
      uVar2 = (longlong)piVar33[0x41] * (longlong)*(int *)((int)local_78 + 0x104) +
              ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff);
      lVar3 = (longlong)*piVar44 * (longlong)local_7c[-1];
      iVar17 = (int)lVar3;
      lVar4 = (longlong)*(int *)((int)local_78 + 0x104) * (longlong)local_7c[0x3f];
      uVar16 = (uint)lVar4;
      uVar23 = -iVar17;
      uVar2 = (longlong)piVar33[0x81] * (longlong)*(int *)((int)local_78 + 0x204) +
              ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff);
      uVar18 = uVar23 - uVar16;
      lVar5 = (longlong)*(int *)((int)local_78 + 0x204) * (longlong)local_7c[0x7f];
      uVar37 = (uint)lVar5;
      uVar19 = uVar18 - uVar37;
      uVar2 = (longlong)piVar33[0xc1] * (longlong)*(int *)((int)local_78 + 0x304) +
              ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff);
      uVar41 = (uint)((longlong)*(int *)((int)local_78 + 0x304) * (longlong)local_7c[0xbf]);
      uVar20 = uVar19 - uVar41;
      uVar38 = (uint)((longlong)*(int *)((int)local_78 + 0x404) * (longlong)local_7c[0xff]);
      uVar21 = uVar20 - uVar38;
      uVar2 = (longlong)piVar33[0x101] * (longlong)*(int *)((int)local_78 + 0x404) +
              ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff);
      uVar11 = (uint)((longlong)*(int *)((int)local_78 + 0x504) * (longlong)local_7c[0x13f]);
      uVar22 = uVar21 - uVar11;
      uVar2 = (longlong)piVar33[0x141] * (longlong)*(int *)((int)local_78 + 0x504) +
              ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff);
      uVar12 = (uint)((longlong)*(int *)((int)local_78 + 0x704) * (longlong)local_7c[0x1bf]);
      uVar2 = (longlong)piVar33[0x181] * (longlong)*(int *)((int)local_78 + 0x604) +
              ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff);
      local_68 = (uint)((longlong)*(int *)((int)local_78 + 0x604) * (longlong)local_7c[0x17f]);
      iStack_64 = (int)((ulonglong)
                        ((longlong)*(int *)((int)local_78 + 0x604) * (longlong)local_7c[0x17f]) >>
                       0x20);
      bVar45 = uVar22 < local_68;
      uVar22 = uVar22 - local_68;
      iVar17 = (((((((((((-(int)((ulonglong)lVar3 >> 0x20) - (uint)(iVar17 != 0)) -
                        (int)((ulonglong)lVar4 >> 0x20)) - (uint)(uVar23 < uVar16)) -
                      (int)((ulonglong)lVar5 >> 0x20)) - (uint)(uVar18 < uVar37)) -
                    (int)((ulonglong)
                          ((longlong)*(int *)((int)local_78 + 0x304) * (longlong)local_7c[0xbf]) >>
                         0x20)) - (uint)(uVar19 < uVar41)) -
                  (int)((ulonglong)
                        ((longlong)*(int *)((int)local_78 + 0x404) * (longlong)local_7c[0xff]) >>
                       0x20)) - (uint)(uVar20 < uVar38)) -
                (int)((ulonglong)
                      ((longlong)*(int *)((int)local_78 + 0x504) * (longlong)local_7c[0x13f]) >>
                     0x20)) - (uint)(uVar21 < uVar11)) - iStack_64;
      uVar23 = uVar22 - uVar12;
      lVar3 = (longlong)iVar28 * (longlong)local_7c[0x1f];
      uVar16 = (uint)lVar3;
      uVar11 = uVar23 - uVar16;
      uVar41 = (uint)((longlong)piVar43[0x3f] * (longlong)local_7c[0x5f]);
      uVar18 = uVar11 - uVar41;
      iVar14 = piVar43[0xff];
      iVar34 = local_7c[0x11f];
      iVar26 = piVar43[0x13f];
      iVar24 = local_7c[0x15f];
      uVar37 = (uint)((longlong)iVar14 * (longlong)iVar34);
      local_68 = (uint)((longlong)piVar43[0x7f] * (longlong)local_7c[0x9f]);
      iStack_64 = (int)((ulonglong)((longlong)piVar43[0x7f] * (longlong)local_7c[0x9f]) >> 0x20);
      bVar46 = uVar18 < local_68;
      uVar18 = uVar18 - local_68;
      iVar17 = (((((((iVar17 - (uint)bVar45) -
                    (int)((ulonglong)
                          ((longlong)*(int *)((int)local_78 + 0x704) * (longlong)local_7c[0x1bf]) >>
                         0x20)) - (uint)(uVar22 < uVar12)) - (int)((ulonglong)lVar3 >> 0x20)) -
                 (uint)(uVar23 < uVar16)) -
                (int)((ulonglong)((longlong)piVar43[0x3f] * (longlong)local_7c[0x5f]) >> 0x20)) -
               (uint)(uVar11 < uVar41)) - iStack_64;
      uVar16 = (uint)((longlong)iVar26 * (longlong)iVar24);
      local_60 = (uint)((longlong)piVar43[0xbf] * (longlong)local_7c[0xdf]);
      iStack_5c = (int)((ulonglong)((longlong)piVar43[0xbf] * (longlong)local_7c[0xdf]) >> 0x20);
      uVar20 = uVar18 - local_60;
      uVar19 = uVar20 - uVar37;
      uVar11 = uVar19 - uVar16;
      iVar15 = piVar43[0x1bf];
      iVar13 = local_7c[0x1df];
      lVar3 = (((((((((longlong)piVar33[0x1c1] * (longlong)*(int *)((int)local_78 + 0x704) +
                     ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff)) -
                    (longlong)iVar28 * (longlong)piVar33[0x21]) -
                   (longlong)piVar43[0x3f] * (longlong)piVar33[0x61]) -
                  (longlong)piVar43[0x7f] * (longlong)piVar33[0xa1]) -
                 (longlong)piVar43[0xbf] * (longlong)piVar33[0xe1]) -
                (longlong)piVar43[0xff] * (longlong)piVar33[0x121]) -
               (longlong)piVar43[0x13f] * (longlong)piVar33[0x161]) -
              (longlong)piVar43[0x17f] * (longlong)piVar33[0x1a1]) -
              (longlong)piVar43[0x1bf] * (longlong)piVar33[0x1e1];
      uVar21 = (uint)lVar3;
      uVar38 = (uint)((longlong)iVar15 * (longlong)iVar13);
      local_68 = (uint)((longlong)piVar43[0x17f] * (longlong)local_7c[0x19f]);
      iStack_64 = (int)((ulonglong)((longlong)piVar43[0x17f] * (longlong)local_7c[0x19f]) >> 0x20);
      uVar23 = uVar21 >> 0x18 | (int)((ulonglong)lVar3 >> 0x20) * 0x100;
      uVar22 = uVar11 - local_68;
      uVar41 = uVar23 + 0x8000;
      uVar21 = uVar21 & 0xffffff;
      uVar12 = uVar22 - uVar38;
      bVar45 = (uVar41 & 0xffff0000) == 0;
      if (bVar45) {
        uVar23 = (uint)(short)uVar23;
      }
      else {
        uVar41 = 0x7fff;
      }
      if (!bVar45) {
        uVar23 = uVar41 ^ (int)uVar23 >> 0x1f;
      }
      uVar41 = uVar21 + uVar12;
      *local_48 = (ushort)uVar23;
      uVar23 = uVar41 >> 0x18 |
               ((((((((((((iVar17 - (uint)bVar46) - iStack_5c) - (uint)(uVar18 < local_60)) -
                       (int)((ulonglong)((longlong)iVar14 * (longlong)iVar34) >> 0x20)) -
                      (uint)(uVar20 < uVar37)) -
                     (int)((ulonglong)((longlong)iVar26 * (longlong)iVar24) >> 0x20)) -
                    (uint)(uVar19 < uVar16)) - iStack_64) - (uint)(uVar11 < local_68)) -
                 (int)((ulonglong)((longlong)iVar15 * (longlong)iVar13) >> 0x20)) -
                (uint)(uVar22 < uVar38)) + (uint)CARRY4(uVar21,uVar12)) * 0x100;
      local_48 = local_48 + 1;
      uVar41 = uVar41 & 0xffffff;
      uVar16 = uVar23 + 0x8000;
      bVar45 = (uVar16 & 0xffff0000) != 0;
      if (bVar45) {
        uVar16 = 0x7fff;
      }
      if (bVar45) {
        uVar23 = uVar16 ^ (int)uVar23 >> 0x1f;
      }
      *local_74 = (ushort)uVar23;
      local_74 = local_74 + -1;
      piVar33 = piVar33 + 1;
      piVar43 = piVar43 + -1;
      local_7c = local_7c + -1;
      local_78 = (ushort *)piVar44;
    } while ((int *)((int)param_1 + 0x7c) != piVar44);
  }
  else {
    piVar33 = param_2 + 0x20;
    piVar43 = (int *)((int)param_1 + 0xc0);
    piVar44 = param_2;
    local_7c = (int *)((int)param_1 + 0x40);
    local_78 = param_4;
    do {
      piVar1 = local_7c + 1;
      iVar32 = piVar43[-1];
      uVar2 = (longlong)*piVar1 * (longlong)piVar44[1] + (ulonglong)uVar41;
      uVar2 = (longlong)local_7c[0x41] * (longlong)piVar44[0x41] +
              ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff);
      lVar3 = (longlong)*piVar1 * (longlong)piVar33[-1];
      iVar17 = (int)lVar3;
      lVar4 = (longlong)local_7c[0x41] * (longlong)piVar33[0x3f];
      uVar16 = (uint)lVar4;
      uVar23 = -iVar17;
      uVar2 = (longlong)local_7c[0x81] * (longlong)piVar44[0x81] +
              ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff);
      uVar18 = uVar23 - uVar16;
      lVar5 = (longlong)local_7c[0x81] * (longlong)piVar33[0x7f];
      uVar22 = (uint)lVar5;
      uVar19 = uVar18 - uVar22;
      uVar2 = (longlong)local_7c[0xc1] * (longlong)piVar44[0xc1] +
              ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff);
      lVar6 = (longlong)local_7c[0xc1] * (longlong)piVar33[0xbf];
      uVar41 = (uint)lVar6;
      uVar20 = uVar19 - uVar41;
      uVar2 = (longlong)local_7c[0x101] * (longlong)piVar44[0x101] +
              ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff);
      uVar11 = (uint)((longlong)local_7c[0x141] * (longlong)piVar33[0x13f]);
      local_70 = (uint)((longlong)local_7c[0x101] * (longlong)piVar33[0xff]);
      iStack_6c = (int)((ulonglong)((longlong)local_7c[0x101] * (longlong)piVar33[0xff]) >> 0x20);
      uVar37 = uVar20 - local_70;
      uVar2 = (longlong)local_7c[0x141] * (longlong)piVar44[0x141] +
              ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff);
      uVar21 = uVar37 - uVar11;
      iVar13 = piVar33[0x1bf];
      iVar15 = local_7c[0x1c1];
      uVar12 = (uint)((longlong)iVar15 * (longlong)iVar13);
      uVar2 = (longlong)local_7c[0x181] * (longlong)piVar44[0x181] +
              ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff);
      local_68 = (uint)((longlong)local_7c[0x181] * (longlong)piVar33[0x17f]);
      iStack_64 = (int)((ulonglong)((longlong)local_7c[0x181] * (longlong)piVar33[0x17f]) >> 0x20);
      bVar46 = uVar21 < local_68;
      uVar21 = uVar21 - local_68;
      iVar17 = (((((((((((-(int)((ulonglong)lVar3 >> 0x20) - (uint)(iVar17 != 0)) -
                        (int)((ulonglong)lVar4 >> 0x20)) - (uint)(uVar23 < uVar16)) -
                      (int)((ulonglong)lVar5 >> 0x20)) - (uint)(uVar18 < uVar22)) -
                    (int)((ulonglong)lVar6 >> 0x20)) - (uint)(uVar19 < uVar41)) - iStack_6c) -
                 (uint)(uVar20 < local_70)) -
                (int)((ulonglong)((longlong)local_7c[0x141] * (longlong)piVar33[0x13f]) >> 0x20)) -
               (uint)(uVar37 < uVar11)) - iStack_64;
      uVar18 = uVar21 - uVar12;
      iVar34 = piVar43[0x3f];
      lVar3 = (longlong)iVar32 * (longlong)piVar33[0x1f];
      uVar38 = (uint)lVar3;
      iVar26 = piVar33[0x5f];
      uVar39 = uVar18 - uVar38;
      uVar25 = (uint)((longlong)iVar34 * (longlong)iVar26);
      uVar29 = uVar39 - uVar25;
      iVar27 = piVar43[0x7f];
      iVar28 = piVar33[0x9f];
      iVar24 = piVar43[0xbf];
      uVar19 = (uint)((longlong)iVar27 * (longlong)iVar28);
      uVar20 = uVar29 - uVar19;
      iVar14 = piVar33[0xdf];
      uVar16 = (uint)((longlong)iVar24 * (longlong)iVar14);
      uVar22 = uVar20 - uVar16;
      lVar4 = (longlong)piVar43[0x17f] * (longlong)piVar33[0x19f];
      lVar5 = (((((((((longlong)local_7c[0x1c1] * (longlong)piVar44[0x1c1] +
                     ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff)) -
                    (longlong)iVar32 * (longlong)piVar44[0x21]) -
                   (longlong)piVar43[0x3f] * (longlong)piVar44[0x61]) -
                  (longlong)piVar43[0x7f] * (longlong)piVar44[0xa1]) -
                 (longlong)piVar43[0xbf] * (longlong)piVar44[0xe1]) -
                (longlong)piVar43[0xff] * (longlong)piVar44[0x121]) -
               (longlong)piVar43[0x13f] * (longlong)piVar44[0x161]) -
              (longlong)piVar43[0x17f] * (longlong)piVar44[0x1a1]) -
              (longlong)piVar43[0x1bf] * (longlong)piVar44[0x1e1];
      uVar42 = (uint)lVar5;
      local_70 = (uint)((longlong)piVar43[0xff] * (longlong)piVar33[0x11f]);
      iStack_6c = (int)((ulonglong)((longlong)piVar43[0xff] * (longlong)piVar33[0x11f]) >> 0x20);
      local_60 = (uint)lVar4;
      iStack_5c = (int)((ulonglong)lVar4 >> 0x20);
      uVar31 = uVar22 - local_70;
      iVar32 = piVar43[0x1bf];
      iVar35 = piVar33[0x1df];
      uVar40 = (uint)((longlong)iVar32 * (longlong)iVar35);
      local_68 = (uint)((longlong)piVar43[0x13f] * (longlong)piVar33[0x15f]);
      iStack_64 = (int)((ulonglong)((longlong)piVar43[0x13f] * (longlong)piVar33[0x15f]) >> 0x20);
      uVar30 = uVar31 - local_68;
      uVar11 = uVar30 - local_60;
      uVar23 = uVar42 >> 0x18 | (int)((ulonglong)lVar5 >> 0x20) * 0x100;
      uVar41 = uVar23 + 0x8000;
      uVar37 = uVar11 - uVar40;
      bVar45 = (uVar41 & 0xffff0000) == 0;
      uVar42 = uVar42 & 0xffffff;
      if (bVar45) {
        uVar23 = (uint)(short)uVar23;
      }
      else {
        uVar41 = 0x7fff;
      }
      if (!bVar45) {
        uVar23 = uVar41 ^ (int)uVar23 >> 0x1f;
      }
      uVar41 = uVar42 + uVar37;
      *local_78 = (ushort)uVar23;
      uVar23 = uVar41 >> 0x18 |
               ((((((((((((((((((((iVar17 - (uint)bVar46) -
                                 (int)((ulonglong)((longlong)iVar15 * (longlong)iVar13) >> 0x20)) -
                                (uint)(uVar21 < uVar12)) - (int)((ulonglong)lVar3 >> 0x20)) -
                              (uint)(uVar18 < uVar38)) -
                             (int)((ulonglong)((longlong)iVar34 * (longlong)iVar26) >> 0x20)) -
                            (uint)(uVar39 < uVar25)) -
                           (int)((ulonglong)((longlong)iVar27 * (longlong)iVar28) >> 0x20)) -
                          (uint)(uVar29 < uVar19)) -
                         (int)((ulonglong)((longlong)iVar24 * (longlong)iVar14) >> 0x20)) -
                        (uint)(uVar20 < uVar16)) - iStack_6c) - (uint)(uVar22 < local_70)) -
                     iStack_64) - (uint)(uVar31 < local_68)) - iStack_5c) -
                  (uint)(uVar30 < local_60)) -
                 (int)((ulonglong)((longlong)iVar32 * (longlong)iVar35) >> 0x20)) -
                (uint)(uVar11 < uVar40)) + (uint)CARRY4(uVar42,uVar37)) * 0x100;
      local_78 = local_78 + param_5;
      uVar16 = uVar23 + 0x8000;
      uVar41 = uVar41 & 0xffffff;
      bVar45 = (uVar16 & 0xffff0000) != 0;
      if (bVar45) {
        uVar16 = 0x7fff;
      }
      if (bVar45) {
        uVar23 = uVar16 ^ (int)uVar23 >> 0x1f;
      }
      *local_74 = (ushort)uVar23;
      local_74 = local_74 + -param_5;
      piVar33 = piVar33 + -1;
      piVar43 = piVar43 + -1;
      piVar44 = piVar44 + 1;
      local_7c = piVar1;
    } while ((int *)((int)param_1 + 0x7c) != piVar1);
  }
  lVar3 = (longlong)param_2[0x30] * (longlong)*(int *)((int)param_1 + 0x80);
  uVar12 = (uint)lVar3;
  lVar4 = (longlong)param_2[0x70] * (longlong)*(int *)((int)param_1 + 0x180);
  uVar29 = (uint)lVar4;
  uVar18 = uVar41 - uVar12;
  uVar19 = uVar18 - uVar29;
  lVar5 = (longlong)param_2[0xb0] * (longlong)*(int *)((int)param_1 + 0x280);
  uVar23 = (uint)lVar5;
  uVar20 = uVar19 - uVar23;
  lVar6 = (longlong)param_2[0xf0] * (longlong)*(int *)((int)param_1 + 0x380);
  uVar30 = (uint)lVar6;
  uVar21 = uVar20 - uVar30;
  lVar7 = (longlong)param_2[0x130] * (longlong)*(int *)((int)param_1 + 0x480);
  uVar16 = (uint)lVar7;
  uVar22 = uVar21 - uVar16;
  lVar8 = (longlong)param_2[0x170] * (longlong)*(int *)((int)param_1 + 0x580);
  uVar31 = (uint)lVar8;
  lVar9 = (longlong)param_2[0x1b0] * (longlong)*(int *)((int)param_1 + 0x680);
  uVar11 = (uint)lVar9;
  uVar37 = uVar22 - uVar31;
  lVar10 = (longlong)param_2[0x1f0] * (longlong)*(int *)((int)param_1 + 0x780);
  uVar39 = (uint)lVar10;
  uVar38 = uVar37 - uVar11;
  uVar25 = uVar38 - uVar39;
  uVar23 = (((((((((((((((-(uint)(uVar41 < uVar12) - (int)((ulonglong)lVar3 >> 0x20)) -
                        (int)((ulonglong)lVar4 >> 0x20)) - (uint)(uVar18 < uVar29)) -
                      (int)((ulonglong)lVar5 >> 0x20)) - (uint)(uVar19 < uVar23)) -
                    (int)((ulonglong)lVar6 >> 0x20)) - (uint)(uVar20 < uVar30)) -
                  (int)((ulonglong)lVar7 >> 0x20)) - (uint)(uVar21 < uVar16)) -
                (int)((ulonglong)lVar8 >> 0x20)) - (uint)(uVar22 < uVar31)) -
              (int)((ulonglong)lVar9 >> 0x20)) - (uint)(uVar37 < uVar11)) -
            (int)((ulonglong)lVar10 >> 0x20)) - (uint)(uVar38 < uVar39)) * 0x100;
  uVar16 = uVar25 >> 0x18 | uVar23;
  if ((uVar16 + 0x8000 & 0xffff0000) == 0) {
    uVar36 = (ushort)uVar16;
  }
  else {
    uVar36 = (ushort)((int)uVar23 >> 0x1f) ^ 0x7fff;
  }
  param_4[param_5 * 0xf] = uVar36;
  *param_3 = uVar25 & 0xffffff;
  return;
}
