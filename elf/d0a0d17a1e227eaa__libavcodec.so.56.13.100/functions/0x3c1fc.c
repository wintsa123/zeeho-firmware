// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00ac4004、LAB_0003c2ba，根据条件分支处理，包含循环遍历，使用常量 0x100、0x1000、0x800。
// 名称：FUN_0003c1fc
// 地址：0x3c1fc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0003c1fc(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  int iVar15;

  uVar3 = 0;
  puVar13 = &DAT_00ac4004;
  do {
    iVar6 = ((-((int)(uVar3 << 0x1a) >> 0x1f) - ((int)(uVar3 << 0x1b) >> 0x1f)) -
            ((int)(uVar3 << 0x19) >> 0x1f)) + ((int)uVar3 >> 7);
    iVar2 = -((int)(uVar3 << 0x1d) >> 0x1f) - ((int)(uVar3 << 0x1e) >> 0x1f);
    iVar7 = (uVar3 & 1) - ((int)(uVar3 << 0x1c) >> 0x1f);
    uVar10 = iVar7 + iVar2;
    iVar9 = 0;
    puVar8 = puVar13;
    do {
      if (iVar9 == 3) {
        if (2 < iVar6) goto LAB_0003c2ba;
        if (iVar6 == 2) {
          if (uVar10 == 0) {
            uVar4 = 6;
          }
          else {
            uVar4 = 7;
          }
        }
        else if (iVar6 == 1) {
          if (uVar10 < 2) {
            if (uVar10 != 1) goto LAB_0003c2b6;
            goto LAB_0003c2c2;
          }
          uVar4 = 5;
        }
        else {
          uVar4 = uVar10 == 1;
          if (1 < uVar10) {
            uVar4 = 2;
          }
        }
      }
      else {
        iVar15 = iVar7;
        iVar1 = iVar2;
        if (iVar9 != 1) {
          iVar15 = iVar2;
          iVar1 = iVar7;
        }
        if (iVar15 == 2) {
LAB_0003c2ba:
          uVar4 = 8;
        }
        else if (iVar15 == 1) {
          if (iVar1 == 0) {
            if (iVar6 == 0) {
              uVar4 = 5;
            }
            else {
              uVar4 = 6;
            }
          }
          else {
            uVar4 = 7;
          }
        }
        else if (iVar1 == 2) {
LAB_0003c2c2:
          uVar4 = 4;
        }
        else if (iVar1 == 1) {
LAB_0003c2b6:
          uVar4 = 3;
        }
        else {
          uVar4 = iVar6 == 1;
          if (1 < iVar6) {
            uVar4 = 2;
          }
        }
      }
      iVar9 = iVar9 + 1;
      *puVar8 = uVar4;
      puVar8 = puVar8 + 1;
    } while (iVar9 != 4);
    uVar3 = uVar3 + 1;
    puVar13 = puVar13 + 4;
    if (uVar3 == 0x100) {
      uVar3 = 0x1000;
      puVar8 = &DAT_00ac4504;
      puVar13 = &DAT_00ac4404;
      do {
        uVar10 = uVar3 - 0x1000;
        puVar11 = puVar8;
        puVar14 = puVar13;
        do {
          iVar2 = 0;
          if ((uVar10 & 2) != 0) {
            if ((uVar10 & 0x800) == 0) {
              iVar2 = 2;
            }
            else {
              iVar2 = 1;
            }
          }
          iVar6 = 0;
          if ((uVar10 & 4) != 0) {
            if ((uVar10 & 0x400) == 0) {
              iVar6 = 2;
            }
            else {
              iVar6 = 1;
            }
          }
          iVar7 = 0;
          if ((uVar10 & 8) != 0) {
            if ((uVar10 & 0x200) == 0) {
              iVar7 = 2;
            }
            else {
              iVar7 = 1;
            }
          }
          uVar12 = uVar10 & 1;
          if ((uVar12 != 0) && ((uVar10 & 0x100) == 0)) {
            uVar12 = 2;
          }
          uVar10 = uVar10 + 0x100;
          iVar2 = ((&DAT_0045a468)[iVar7 * 3 + uVar12] + 1 +
                  ((&DAT_0045a468)[iVar2 * 3 + iVar6] + 1) * 3) * 4;
          uVar5 = *(undefined4 *)(&DAT_0045a4b0 + iVar2);
          *puVar11 = (char)*(undefined4 *)(&DAT_0045a48c + iVar2);
          *puVar14 = (char)uVar5;
          puVar11 = puVar11 + 1;
          puVar14 = puVar14 + 1;
        } while (uVar3 != uVar10);
        uVar3 = uVar3 + 1;
        puVar8 = puVar8 + 0x10;
        puVar13 = puVar13 + 0x10;
      } while (uVar3 != 0x1010);
      return;
    }
  } while( true );
}
