// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4198206e、QHashData::firstNode、FUN_41981fd8、FUN_4198201c、QHashData::rehash，操作全局量 LAB_419815c6、LAB_419816de，根据条件分支处理，包含循环遍历。
// 名称：FUN_4198149c
// 地址：0x4198149c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4198149c(undefined4 param_1,void **param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  QHashData *pQVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  QHashData *local_44;
  QHashData *local_40;
  int local_3c [2];

  local_44 = (QHashData *)&QHashData::shared_null;
  do {
    bVar1 = false;
    FUN_4198206e(param_2);
    puVar11 = (undefined4 *)((int)*param_2 + *(int *)((int)*param_2 + 8) * 4 + 0x10);
    while (FUN_4198206e(param_2),
          puVar11 != (undefined4 *)((int)*param_2 + *(int *)((int)*param_2 + 0xc) * 4 + 0x10)) {
      piVar10 = (int *)*puVar11;
      if ((piVar10[2] == 1) && (*(int *)((QHashData *)*piVar10 + 0xc) == 1)) {
        iVar3 = QHashData::firstNode((QHashData *)*piVar10);
        fVar15 = (float)piVar10[1];
        local_40 = *(QHashData **)(iVar3 + 8);
        piVar4 = (int *)FUN_41981fd8(piVar10,&local_40,0);
        if (*piVar4 == *piVar10) {
          fVar13 = 0.0;
        }
        else {
          fVar13 = *(float *)(*piVar4 + 0xc);
        }
        fVar15 = fVar15 / fVar13;
        FUN_4198201c(&local_44);
        piVar4 = (int *)FUN_41981fd8(&local_44,&local_40,local_3c);
        pQVar5 = (QHashData *)*piVar4;
        if (pQVar5 == local_44) {
          if (*(int *)(pQVar5 + 0x18) <= *(int *)(pQVar5 + 0xc)) {
            QHashData::rehash((int)pQVar5);
            piVar4 = (int *)FUN_41981fd8(&local_44,&local_40,local_3c);
          }
          iVar3 = local_3c[0];
          piVar6 = (int *)QHashData::allocateNode((int)local_44);
          *piVar6 = *piVar4;
          piVar6[1] = iVar3;
          piVar6[3] = (int)fVar15;
          piVar6[2] = (int)local_40;
          iVar3 = *(int *)(local_44 + 0xc);
          *piVar4 = (int)piVar6;
          *(int *)(local_44 + 0xc) = iVar3 + 1;
        }
        else {
          *(float *)(pQVar5 + 0xc) = fVar15;
        }
        bVar1 = true;
        *(float *)local_40 = fVar15;
        *(float *)(local_40 + 4) = -NAN;
      }
      local_40 = (QHashData *)0x0;
      local_40 = (QHashData *)QHashData::firstNode(local_44);
      while (local_40 != local_44) {
        piVar4 = (int *)FUN_41981fd8(piVar10,local_40 + 8,0);
        pQVar5 = local_40;
        if (*piVar4 != *piVar10) {
          fVar15 = *(float *)(local_40 + 0xc);
          if (*(int *)(*piVar10 + 0xc) == 0) {
LAB_419815c6:
            fVar13 = 0.0;
          }
          else {
            FUN_4198201c(piVar10);
            puVar7 = (undefined4 *)FUN_41981fd8(piVar10,pQVar5 + 8,0);
            puVar8 = (undefined4 *)*puVar7;
            if (puVar8 == (undefined4 *)*piVar10) goto LAB_419815c6;
            uVar12 = *puVar8;
            fVar13 = (float)puVar8[3];
            QHashData::freeNode((undefined4 *)*piVar10);
            *puVar7 = uVar12;
            iVar3 = *piVar10;
            iVar9 = *(int *)(iVar3 + 0xc) + -1;
            *(int *)(iVar3 + 0xc) = iVar9;
            if ((iVar9 <= *(int *)(iVar3 + 0x18) >> 3) &&
               (*(short *)(iVar3 + 0x14) < *(short *)(iVar3 + 0x16))) {
              QHashData::rehash(iVar3);
            }
          }
          bVar1 = true;
          piVar10[1] = (int)((float)piVar10[1] - fVar15 * fVar13);
        }
        FUN_41981f6c(&local_40);
      }
      if ((float)piVar10[1] < 0.0) {
        FUN_419813aa(piVar10);
      }
      iVar3 = *(int *)((QHashData *)*piVar10 + 0xc);
      if (iVar3 == 0) {
        local_3c[0] = iVar3;
        local_3c[0] = QHashData::firstNode((QHashData *)*piVar10);
        fVar15 = 0.0;
        while (*piVar10 != local_3c[0]) {
          fVar15 = fVar15 + **(float **)(local_3c[0] + 8) * *(float *)(local_3c[0] + 0xc);
          FUN_41981f6c(local_3c);
        }
        fVar13 = (float)piVar10[1];
        if (fVar15 != fVar13) {
          fVar14 = fVar15 - fVar13;
          if (fVar14 < 0.0) {
            fVar14 = -fVar14;
          }
          if (1e-07 <= fVar14) {
            if (piVar10[2] == 0) {
              if (fVar15 < fVar13) {
                bVar2 = true;
              }
              else {
                bVar2 = false;
              }
LAB_419816de:
              if (bVar2) goto LAB_419816e2;
            }
            else if (piVar10[2] == 2) {
              bVar2 = fVar13 < fVar15;
              goto LAB_419816de;
            }
            uVar12 = 0;
            goto LAB_419816be;
          }
        }
LAB_419816e2:
        FUN_41981f3c(piVar10);
        operator_delete(piVar10);
        if (1 < *(uint *)*param_2) {
          FUN_4198206e(param_2);
        }
        puVar11 = (undefined4 *)QListData::erase(param_2);
      }
      else {
        puVar11 = puVar11 + 1;
      }
    }
    if (!bVar1) {
      uVar12 = 1;
LAB_419816be:
      FUN_41981f3c(&local_44);
      return uVar12;
    }
  } while( true );
}
