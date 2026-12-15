// 功能：实现 sbc_decoder_derive_bit_allocation_4：处理相关业务逻辑；调用 SBORROW4、__stack_chk_fail，操作全局量 LAB_002f0bb4、LAB_002f0d44，根据条件分支处理，包含循环遍历。
// 名称：sbc_decoder_derive_bit_allocation_4
// 地址：0x2f0a70
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_decoder_derive_bit_allocation_4(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  int *piVar7;
  byte *pbVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;

  iVar2 = __stack_chk_guard;
  iVar9 = *(int *)(param_1 + 0x8c4);
  if (*(byte *)(param_2 + 2) < 2) {
    uVar18 = (uint)*(byte *)(param_2 + 3);
    if (uVar18 != 0) {
      uVar13 = (uint)*(byte *)(param_2 + 6);
      pbVar16 = (byte *)(param_1 + (uVar18 + 1) * 8);
      piVar12 = (int *)(param_1 + (uVar18 + 0x43) * 0x20);
      do {
        piVar5 = piVar12 + 4;
        iVar11 = iVar9 + 1;
        uVar18 = 0;
        while( true ) {
          iVar15 = iVar11 + -1;
          iVar14 = 0;
          piVar7 = piVar5;
          do {
            piVar7 = piVar7 + -1;
            iVar4 = *piVar7;
            if (iVar11 < iVar4) {
              if (iVar4 <= iVar11 + 0xe) {
                iVar14 = iVar14 + 1;
              }
            }
            else if (iVar11 == iVar4) {
              iVar14 = iVar14 + 2;
            }
          } while (piVar7 != piVar12);
          uVar17 = uVar18 + iVar14;
          if ((int)uVar13 <= (int)uVar17) break;
          iVar11 = iVar15;
          uVar18 = uVar17;
        }
        if (uVar17 == uVar13) {
          iVar15 = iVar11 + -2;
          uVar18 = uVar17;
        }
        pbVar8 = pbVar16 + 3;
        do {
          piVar5 = piVar5 + -1;
          if (iVar15 + 1 < *piVar5) {
            iVar11 = *piVar5 - iVar15;
            if (0xf < iVar11) {
              iVar11 = 0x10;
            }
            *pbVar8 = (byte)iVar11;
          }
          else {
            *pbVar8 = 0;
          }
          pbVar8 = pbVar8 + -1;
        } while (pbVar8 != pbVar16 + -1);
        uVar13 = (uint)*(byte *)(param_2 + 6);
        if ((int)uVar18 < (int)uVar13) {
          iVar11 = 0;
          pbVar8 = pbVar16;
          piVar5 = piVar12;
          do {
            if (*pbVar8 - 2 < 0xe) {
              uVar18 = uVar18 + 1;
              *pbVar8 = *pbVar8 + 1;
              uVar13 = (uint)*(byte *)(param_2 + 6);
            }
            else if ((*piVar5 == iVar15 + 1) && ((int)(uVar18 + 1) < (int)uVar13)) {
              uVar18 = uVar18 + 2;
              *pbVar8 = 2;
              uVar13 = (uint)*(byte *)(param_2 + 6);
            }
            iVar4 = iVar11 + 1;
            piVar5 = piVar5 + 1;
            bVar19 = SBORROW4(iVar4,4);
            iVar14 = iVar11 + -3;
            if (iVar4 != 4) {
              bVar19 = SBORROW4(uVar18,uVar13);
              iVar14 = uVar18 - uVar13;
            }
            iVar11 = iVar4;
            pbVar8 = pbVar8 + 1;
          } while (iVar14 < 0 != bVar19);
          iVar11 = 0;
          pbVar8 = pbVar16;
          if ((int)uVar18 < (int)uVar13) {
            do {
              iVar15 = iVar11 + 1;
              if (*pbVar8 < 0x10) {
                uVar18 = uVar18 + 1;
                *pbVar8 = *pbVar8 + 1;
                uVar13 = (uint)*(byte *)(param_2 + 6);
              }
              bVar19 = SBORROW4(iVar15,4);
              iVar14 = iVar11 + -3;
              if (iVar15 != 4) {
                bVar19 = SBORROW4(uVar18,uVar13);
                iVar14 = uVar18 - uVar13;
              }
              pbVar8 = pbVar8 + 1;
              iVar11 = iVar15;
            } while (iVar14 < 0 != bVar19);
          }
        }
        pbVar16 = pbVar16 + -8;
        piVar12 = piVar12 + -8;
      } while (pbVar16 != (byte *)(param_1 + 8));
    }
  }
  else if (*(byte *)(param_2 + 2) - 2 < 2) {
    uVar13 = (uint)*(byte *)(param_2 + 6);
    iVar15 = *(byte *)(param_2 + 3) - 1;
    iVar11 = iVar9 + 1;
    uVar18 = 0;
    while( true ) {
      iVar14 = iVar9;
      if (iVar15 == -1) {
        uVar17 = uVar18;
      }
      else {
        iVar9 = 0;
        piVar12 = (int *)(param_1 + (*(byte *)(param_2 + 3) + 0x43) * 0x20);
        do {
          piVar5 = piVar12 + 4;
          do {
            piVar5 = piVar5 + -1;
            iVar4 = *piVar5;
            if (iVar11 < iVar4) {
              if (iVar4 <= iVar11 + 0xe) {
                iVar9 = iVar9 + 1;
              }
            }
            else if (iVar11 == iVar4) {
              iVar9 = iVar9 + 2;
            }
          } while (piVar12 != piVar5);
          piVar12 = piVar12 + -8;
        } while (piVar12 != (int *)(param_1 + 0x860));
        uVar17 = uVar18 + iVar9;
      }
      if ((int)uVar13 <= (int)uVar17) break;
      iVar9 = iVar14 + -1;
      iVar11 = iVar14;
      uVar18 = uVar17;
    }
    if (uVar17 == uVar13) {
      iVar14 = iVar11 + -2;
      uVar18 = uVar13;
    }
    if (iVar15 != -1) {
      puVar10 = (undefined1 *)(param_1 + iVar15 * 8 + 0xf);
      piVar12 = (int *)(param_1 + iVar15 * 0x20 + 0x890);
      do {
        puVar3 = puVar10 + 4;
        piVar5 = piVar12;
        do {
          puVar6 = puVar3;
          piVar5 = piVar5 + -1;
          if (iVar14 + 1 < *piVar5) {
            iVar9 = *piVar5 - iVar14;
            if (iVar9 < 0x10) {
              *puVar6 = (char)iVar9;
            }
            else {
              *puVar6 = 0x10;
            }
          }
          else {
            *puVar6 = 0;
          }
          puVar3 = puVar6 + -1;
        } while (puVar6 + -1 != puVar10);
        puVar10 = puVar6 + -9;
        piVar12 = piVar12 + -8;
      } while (puVar10 != (undefined1 *)(param_1 + 7));
      uVar13 = (uint)*(byte *)(param_2 + 6);
    }
    iVar9 = 0;
    iVar11 = 0;
    while( true ) {
      bVar19 = SBORROW4(iVar9,3);
      iVar15 = iVar9 + -3;
      if (iVar9 < 4) {
        bVar19 = SBORROW4(uVar18,uVar13);
        iVar15 = uVar18 - uVar13;
      }
      if (iVar15 < 0 == bVar19) break;
      iVar15 = param_1 + iVar11 * 8 + iVar9;
      if (*(byte *)(iVar15 + 0x10) - 2 < 0xe) {
        uVar18 = uVar18 + 1;
        *(byte *)(iVar15 + 0x10) = *(byte *)(iVar15 + 0x10) + 1;
        uVar13 = (uint)*(byte *)(param_2 + 6);
LAB_002f0bb4:
        if (iVar11 != 0) goto LAB_002f0d44;
LAB_002f0bba:
        iVar11 = 1;
      }
      else {
        if (*(int *)(param_1 + (iVar11 * 8 + iVar9 + 0x220) * 4) != iVar14 + 1) goto LAB_002f0bb4;
        if ((int)(uVar18 + 1) < (int)uVar13) {
          *(undefined1 *)(iVar15 + 0x10) = 2;
          uVar18 = uVar18 + 2;
          uVar13 = (uint)*(byte *)(param_2 + 6);
        }
        if (iVar11 == 0) goto LAB_002f0bba;
LAB_002f0d44:
        iVar9 = iVar9 + 1;
        iVar11 = 0;
      }
    }
    iVar9 = 0;
    while( true ) {
      bVar19 = SBORROW4(iVar9,3);
      iVar11 = iVar9 + -3;
      if (iVar9 < 4) {
        bVar19 = SBORROW4(uVar18,uVar13);
        iVar11 = uVar18 - uVar13;
      }
      iVar15 = 0;
      if (iVar11 < 0 == bVar19) break;
      while( true ) {
        iVar11 = param_1 + iVar15 * 8 + iVar9;
        bVar1 = *(byte *)(iVar11 + 0x10);
        if (bVar1 < 0x10) {
          uVar18 = uVar18 + 1;
          *(byte *)(iVar11 + 0x10) = bVar1 + 1;
          uVar13 = (uint)*(byte *)(param_2 + 6);
        }
        if (iVar15 != 0) break;
        bVar19 = SBORROW4(iVar9,3);
        iVar11 = iVar9 + -3;
        if (iVar9 < 4) {
          bVar19 = SBORROW4(uVar18,uVar13);
          iVar11 = uVar18 - uVar13;
        }
        iVar15 = 1;
        if (iVar11 < 0 == bVar19) goto LAB_002f0a96;
      }
      iVar9 = iVar9 + 1;
    }
  }
LAB_002f0a96:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
