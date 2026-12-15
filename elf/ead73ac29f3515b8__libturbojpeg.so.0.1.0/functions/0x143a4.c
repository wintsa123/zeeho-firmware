// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CONCAT17、CONCAT16、CONCAT15，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000143a4
// 地址：0x143a4
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_000143a4(int param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined8 *puVar23;
  int *piVar24;
  undefined8 *puVar25;
  undefined1 *puVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  undefined8 *puVar30;
  undefined1 *puVar31;
  undefined1 *puVar32;
  uint uVar33;
  undefined8 *puVar34;
  uint uVar35;
  int iVar36;
  uint uVar37;
  bool bVar38;
  bool bVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  int local_a0;
  int *local_9c;

  uVar33 = *(uint *)(param_1 + 0x1c);
  iVar22 = *(int *)(param_1 + 0x24);
  local_a0 = param_5 + -1;
  if ((-1 < local_a0) && (uVar33 != 0)) {
    if (iVar22 == 1) {
      uVar35 = uVar33 & 0xfffffff0;
      uVar37 = uVar33 - 1;
      piVar24 = param_2;
      do {
        puVar34 = (undefined8 *)*piVar24;
        puVar25 = *(undefined8 **)
                   ((int)(piVar24 + 1) + (param_4 * 4 - (int)param_2) + *param_3 + -4);
        uVar29 = (int)puVar25 + (0xf - (int)puVar34);
        bVar39 = 0x1d < uVar29;
        bVar38 = uVar29 == 0x1e;
        if (0x1e < uVar29) {
          bVar39 = 0xd < uVar37;
          bVar38 = uVar37 == 0xe;
        }
        if (!bVar39 || bVar38) {
          puVar31 = (undefined1 *)((int)puVar34 + -1);
          puVar26 = (undefined1 *)((int)puVar25 + -1);
          do {
            puVar31 = puVar31 + 1;
            puVar26 = puVar26 + 1;
            *puVar26 = *puVar31;
          } while (puVar31 != (undefined1 *)((int)puVar34 + uVar37));
        }
        else {
          puVar23 = puVar25;
          puVar30 = puVar34;
          do {
            uVar40 = *puVar30;
            uVar41 = puVar30[1];
            puVar30 = puVar30 + 2;
            *puVar23 = uVar40;
            puVar23[1] = uVar41;
            puVar23 = puVar23 + 2;
          } while (puVar30 != (undefined8 *)((int)puVar34 + uVar35));
          if ((((uVar33 != uVar35) &&
               (*(undefined1 *)((int)puVar25 + uVar35) = *(undefined1 *)((int)puVar34 + uVar35),
               uVar35 + 1 < uVar33)) &&
              ((*(undefined1 *)((int)puVar25 + uVar35 + 1) =
                     *(undefined1 *)((int)puVar34 + uVar35 + 1), uVar35 + 2 < uVar33 &&
               ((*(undefined1 *)((int)puVar25 + uVar35 + 2) =
                      *(undefined1 *)((int)puVar34 + uVar35 + 2), uVar35 + 3 < uVar33 &&
                (*(undefined1 *)((int)puVar25 + uVar35 + 3) =
                      *(undefined1 *)((int)puVar34 + uVar35 + 3), uVar35 + 4 < uVar33)))))) &&
             ((*(undefined1 *)((int)puVar25 + uVar35 + 4) =
                    *(undefined1 *)((int)puVar34 + uVar35 + 4), uVar35 + 5 < uVar33 &&
              ((((((*(undefined1 *)((int)puVar25 + uVar35 + 5) =
                         *(undefined1 *)((int)puVar34 + uVar35 + 5), uVar35 + 6 < uVar33 &&
                   (*(undefined1 *)((int)puVar25 + uVar35 + 6) =
                         *(undefined1 *)((int)puVar34 + uVar35 + 6), uVar35 + 7 < uVar33)) &&
                  (*(undefined1 *)((int)puVar25 + uVar35 + 7) =
                        *(undefined1 *)((int)puVar34 + uVar35 + 7), uVar35 + 8 < uVar33)) &&
                 ((*(undefined1 *)((int)puVar25 + uVar35 + 8) =
                        *(undefined1 *)((int)puVar34 + uVar35 + 8), uVar35 + 9 < uVar33 &&
                  (*(undefined1 *)((int)puVar25 + uVar35 + 9) =
                        *(undefined1 *)((int)puVar34 + uVar35 + 9), uVar35 + 10 < uVar33)))) &&
                ((*(undefined1 *)((int)puVar25 + uVar35 + 10) =
                       *(undefined1 *)((int)puVar34 + uVar35 + 10), uVar35 + 0xb < uVar33 &&
                 ((*(undefined1 *)((int)puVar25 + uVar35 + 0xb) =
                        *(undefined1 *)((int)puVar34 + uVar35 + 0xb), uVar35 + 0xc < uVar33 &&
                  (*(undefined1 *)((int)puVar25 + uVar35 + 0xc) =
                        *(undefined1 *)((int)puVar34 + uVar35 + 0xc), uVar35 + 0xd < uVar33)))))) &&
               (*(undefined1 *)((int)puVar25 + uVar35 + 0xd) =
                     *(undefined1 *)((int)puVar34 + uVar35 + 0xd), uVar35 + 0xe < uVar33)))))) {
            *(undefined1 *)((int)puVar25 + uVar35 + 0xe) =
                 *(undefined1 *)((int)puVar34 + uVar35 + 0xe);
          }
        }
        bVar38 = local_a0 != 0;
        local_a0 = local_a0 + -1;
        piVar24 = piVar24 + 1;
      } while (bVar38);
    }
    else {
      uVar37 = uVar33 & 0xfffffff0;
      uVar35 = uVar33 - 1;
      iVar27 = uVar35 * iVar22;
      iVar36 = uVar37 * iVar22;
      iVar17 = iVar22 * 7;
      if (iVar22 < 0) {
        iVar28 = iVar27;
        iVar27 = 0;
      }
      else {
        iVar28 = 0;
      }
      local_9c = param_2;
      do {
        puVar31 = (undefined1 *)*local_9c;
        puVar25 = *(undefined8 **)
                   ((int)(local_9c + 1) + (param_4 * 4 - (int)param_2) + *param_3 + -4);
        if (uVar35 < 0x20 ||
            puVar25 <= puVar31 + iVar27 && puVar31 + iVar28 <= (undefined1 *)((int)puVar25 + uVar35)
           ) {
          puVar26 = (undefined1 *)((int)puVar25 + -1);
          do {
            uVar8 = *puVar31;
            puVar31 = puVar31 + iVar22;
            puVar26 = puVar26 + 1;
            *puVar26 = uVar8;
          } while (puVar26 != (undefined1 *)((int)puVar25 + uVar35));
        }
        else {
          puVar32 = puVar31 + iVar22;
          puVar26 = puVar32 + iVar17;
          puVar34 = puVar25;
          do {
            puVar1 = puVar32 + -iVar22;
            uVar8 = *puVar32;
            puVar2 = puVar32 + iVar22;
            puVar6 = puVar32 + iVar22 * 2;
            puVar3 = puVar32 + iVar22 * 3;
            puVar7 = puVar32 + iVar22 * 4;
            puVar4 = puVar32 + iVar22 * 5;
            puVar5 = puVar32 + iVar22 * 6;
            uVar9 = puVar32[iVar17];
            puVar32 = puVar32 + iVar22 * 0x10;
            uVar10 = puVar26[iVar22];
            uVar11 = puVar26[iVar22 * 2];
            uVar12 = puVar26[iVar22 * 3];
            uVar13 = puVar26[iVar22 * 4];
            uVar14 = puVar26[iVar22 * 5];
            uVar15 = puVar26[iVar22 * 6];
            uVar16 = puVar26[iVar17];
            puVar26 = puVar26 + iVar22 * 0x10;
            *puVar34 = CONCAT17(*puVar5,CONCAT16(*puVar4,CONCAT15(*puVar7,CONCAT14(*puVar3,CONCAT13(
                                                  *puVar6,CONCAT12(*puVar2,CONCAT11(uVar8,*puVar1)))
                                                  ))));
            puVar34[1] = CONCAT17(uVar16,CONCAT16(uVar15,CONCAT15(uVar14,CONCAT14(uVar13,CONCAT13(
                                                  uVar12,CONCAT12(uVar11,CONCAT11(uVar10,uVar9))))))
                                 );
            puVar34 = puVar34 + 2;
          } while (puVar34 != (undefined8 *)((int)puVar25 + (uVar33 & 0xfffffff0)));
          if (uVar33 != uVar37) {
            *(undefined1 *)((int)puVar25 + uVar37) = puVar31[iVar36];
            if (uVar37 + 1 < uVar33) {
              iVar18 = iVar22 + iVar22 + iVar36;
              *(undefined1 *)((int)puVar25 + uVar37 + 1) = puVar31[iVar22 + iVar36];
              if (uVar37 + 2 < uVar33) {
                iVar19 = iVar22 + iVar18;
                *(undefined1 *)((int)puVar25 + uVar37 + 2) = puVar31[iVar22 * 2 + iVar36];
                if (uVar37 + 3 < uVar33) {
                  iVar20 = iVar22 + iVar19;
                  *(undefined1 *)((int)puVar25 + uVar37 + 3) = puVar31[iVar22 * 2 + iVar22 + iVar36]
                  ;
                  if (uVar37 + 4 < uVar33) {
                    iVar21 = iVar22 + iVar20;
                    *(undefined1 *)((int)puVar25 + uVar37 + 4) = puVar31[iVar22 * 2 + iVar18];
                    if (uVar37 + 5 < uVar33) {
                      iVar18 = iVar22 + iVar21;
                      *(undefined1 *)((int)puVar25 + uVar37 + 5) = puVar31[iVar22 * 2 + iVar19];
                      if (uVar37 + 6 < uVar33) {
                        iVar19 = iVar22 + iVar18;
                        *(undefined1 *)((int)puVar25 + uVar37 + 6) = puVar31[iVar22 * 2 + iVar20];
                        if (uVar37 + 7 < uVar33) {
                          iVar20 = iVar22 + iVar19;
                          *(undefined1 *)((int)puVar25 + uVar37 + 7) = puVar31[iVar22 * 2 + iVar21];
                          if (uVar37 + 8 < uVar33) {
                            iVar21 = iVar22 + iVar20;
                            *(undefined1 *)((int)puVar25 + uVar37 + 8) =
                                 puVar31[iVar22 * 2 + iVar18];
                            if (uVar37 + 9 < uVar33) {
                              iVar18 = iVar22 + iVar21;
                              *(undefined1 *)((int)puVar25 + uVar37 + 9) =
                                   puVar31[iVar22 * 2 + iVar19];
                              if (uVar37 + 10 < uVar33) {
                                iVar19 = iVar22 + iVar18;
                                *(undefined1 *)((int)puVar25 + uVar37 + 10) =
                                     puVar31[iVar22 * 2 + iVar20];
                                if (uVar37 + 0xb < uVar33) {
                                  *(undefined1 *)((int)puVar25 + uVar37 + 0xb) =
                                       puVar31[iVar22 * 2 + iVar21];
                                  if (((uVar37 + 0xc < uVar33) &&
                                      (*(undefined1 *)((int)puVar25 + uVar37 + 0xc) =
                                            puVar31[iVar22 * 2 + iVar18], uVar37 + 0xd < uVar33)) &&
                                     (*(undefined1 *)((int)puVar25 + uVar37 + 0xd) =
                                           puVar31[iVar22 * 2 + iVar19], uVar37 + 0xe < uVar33)) {
                                    *(undefined1 *)((int)puVar25 + uVar37 + 0xe) =
                                         puVar31[iVar22 * 3 + iVar19];
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        bVar38 = local_a0 != 0;
        local_a0 = local_a0 + -1;
        local_9c = local_9c + 1;
      } while (bVar38);
    }
  }
  return;
}
