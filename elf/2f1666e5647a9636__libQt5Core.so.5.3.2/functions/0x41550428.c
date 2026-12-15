// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 malloc、qBadAlloc、FUN_414d5462、QString::QString、free，操作全局量 LAB_415504aa、LAB_415504dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_41550428
// 地址：0x41550428
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41550428(QString *param_1,int *param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int unaff_r11;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined4 local_238;
  uint local_234;
  undefined1 *local_230;
  undefined1 auStack_228 [516];

  uVar11 = *(uint *)(*param_2 + 4);
  puVar9 = &local_238;
  local_234 = uVar11;
  if ((int)uVar11 < 0x101) {
    local_230 = auStack_228;
    uVar6 = 0x100;
  }
  else {
    local_230 = malloc(uVar11 << 1);
    if (local_230 == (undefined1 *)0x0) {
      qBadAlloc();
    }
    uVar6 = puVar9[1];
  }
  *puVar9 = uVar6;
  puVar7 = (undefined2 *)puVar9[2];
  puVar4 = puVar7 + puVar9[1];
  puVar3 = puVar4;
  while (puVar7 != puVar3) {
    puVar3 = puVar3 + -1;
    *puVar3 = 0;
  }
  iVar2 = *param_2;
  uVar10 = 0;
  if (0 < (int)uVar11) {
    unaff_r11 = 2;
  }
  puVar4 = puVar4 + -((uint)((int)puVar4 - (int)puVar7) >> 1);
  iVar12 = *(int *)(iVar2 + 0xc) + iVar2;
  if ((int)uVar11 < 1) {
    unaff_r11 = 1;
  }
  iVar13 = 0;
  uVar5 = 0;
  uVar8 = 0xffffffff;
LAB_415504aa:
  if ((int)uVar10 < (int)uVar11) {
    sVar1 = *(short *)(iVar12 + uVar10 * 2);
    if (sVar1 == 0x2f) {
      while (uVar15 = uVar10 + 1, uVar15 != uVar11) {
        uVar16 = uVar15;
        if (*(short *)(iVar12 + uVar15 * 2) != 0x2f) {
LAB_415504dc:
          if (*(short *)(iVar12 + uVar15 * 2) == 0x2e) {
            if ((int)(uVar10 + 2) < (int)uVar11) {
              if (*(short *)(iVar12 + uVar15 * 2 + 2) == 0x2e) {
                iVar14 = 2;
              }
              else {
                iVar14 = 1;
              }
            }
            else {
              iVar14 = 1;
            }
            if ((uVar11 - iVar14) - 1 == uVar10) {
              if (iVar14 == 1) goto LAB_41550558;
              if (iVar13 == 0) goto LAB_415504f0;
              if (uVar8 != 0xffffffff) goto LAB_41550556;
              goto LAB_4155053e;
            }
            if (*(short *)(iVar12 + (uVar10 + iVar14 + 1) * 2) != 0x2f) goto LAB_415504ee;
            if (iVar14 != 2) goto LAB_415505c2;
            if (iVar13 != 0) {
              uVar15 = uVar5;
              if ((uVar8 == 0xffffffff) || (uVar15 = uVar8, uVar5 - uVar8 == 1)) goto LAB_415505aa;
              goto LAB_415505ba;
            }
            if (((int)uVar10 < 1) || (*(short *)(uVar15 * 2 + iVar12 + -4) == 0x2e))
            goto LAB_415504f0;
            uVar5 = uVar8 & ~((int)uVar8 >> 0x1f);
            goto LAB_415505be;
          }
          break;
        }
        if ((param_3 != 0) && (uVar10 == 0)) {
          if (1 < (int)uVar11) {
            uVar16 = 1;
            goto LAB_415504dc;
          }
          break;
        }
        uVar10 = uVar15;
      }
      if ((uVar8 == 0xffffffff) || (uVar5 - uVar8 != 1)) {
LAB_415504ee:
        iVar13 = iVar13 + 1;
LAB_415504f0:
        uVar8 = uVar5;
        goto LAB_415504f2;
      }
      uVar8 = 0xffffffff;
    }
    else {
      if ((uVar10 == 0) && (sVar1 == 0x2e)) {
        if (((int)uVar11 < 1) || (*(short *)(iVar12 + 2) == 0x2e)) {
          if ((int)uVar11 < unaff_r11) goto LAB_415504f2;
          iVar14 = unaff_r11;
        }
        else {
          iVar14 = 1;
        }
        if ((*(short *)(iVar12 + iVar14 * 2) == 0x2f) && (uVar15 = 1, iVar14 == 1)) {
          do {
            uVar10 = uVar15;
            uVar15 = uVar10 + 1;
            if ((int)(uVar11 - 1) <= (int)uVar15) break;
          } while (*(short *)(iVar12 + uVar15 * 2) == 0x2f);
          goto LAB_415505c4;
        }
      }
LAB_415504f2:
      puVar4[uVar5] = *(undefined2 *)(iVar12 + uVar10 * 2);
      uVar5 = uVar5 + 1;
    }
    goto LAB_415505c4;
  }
  goto LAB_41550558;
  while (uVar8 = uVar15, puVar4[uVar15] != 0x2f) {
LAB_415505aa:
    uVar15 = uVar15 - 1;
    if (uVar15 == 0xffffffff) goto LAB_415504f0;
  }
LAB_415505ba:
  uVar5 = uVar8;
  iVar13 = iVar13 + -1;
  uVar16 = uVar10;
LAB_415505be:
  uVar8 = 0xffffffff;
  uVar10 = uVar16;
LAB_415505c2:
  uVar10 = uVar10 + iVar14;
LAB_415505c4:
  uVar10 = uVar10 + 1;
  goto LAB_415504aa;
  while (uVar5 = uVar8, puVar4[uVar8] != 0x2f) {
LAB_4155053e:
    uVar8 = uVar5 - 1;
    if (uVar8 == 0xffffffff) break;
  }
LAB_41550556:
  uVar5 = uVar8 + 1;
LAB_41550558:
  if (uVar5 == uVar11) {
    *(int *)param_1 = iVar2;
    FUN_414d5462();
  }
  else {
    QString::QString(param_1,(QChar *)puVar4,uVar5);
  }
  if (local_230 != auStack_228) {
    free(local_230);
  }
  return param_1;
}
