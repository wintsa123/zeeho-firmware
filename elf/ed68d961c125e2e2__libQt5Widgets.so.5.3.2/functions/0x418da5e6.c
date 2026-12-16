// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc284、FUN_418dc290、FUN_41876a52、FUN_418dc276、FUN_418d7166，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418da5e6
// 地址：0x418da5e6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418da5e6(undefined4 *param_1)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int local_5c;
  uint local_58;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int local_34;
  int local_30;
  int local_2c;

  if (*(char *)(param_1 + 10) == '\0') {
    puVar12 = param_1 + 9;
    bVar1 = true;
    iVar3 = FUN_418dc284(puVar12);
    FUN_418dc290(&local_34,iVar3 << 1);
    iVar14 = param_1[3];
    FUN_41876a52(&local_30,param_1 + 4);
    iVar15 = 0;
    uVar16 = 0;
    iVar3 = local_30;
    if (iVar14 != 1) {
      iVar3 = local_2c;
    }
    for (; iVar14 = FUN_418dc284(puVar12), iVar15 < iVar14; iVar15 = iVar15 + 1) {
      iVar14 = FUN_418dc276(puVar12,iVar15);
      iVar4 = FUN_418d7166();
      if (iVar4 == 0) {
        if ((-1 < *(int *)(iVar14 + 0x14) << 0x1e) ||
           (iVar4 = *(int *)(iVar14 + 0x10), *(int *)(iVar14 + 0x10) == -1)) {
          iVar4 = param_1[3];
          FUN_418d8b08(&local_30,iVar14);
          if (iVar4 == 1) {
            iVar4 = local_30;
          }
          else {
            iVar4 = local_2c;
          }
        }
        if (!bVar1) {
          uVar16 = uVar16 + *(int *)*param_1;
        }
        uVar16 = uVar16 + iVar4;
        bVar1 = false;
      }
    }
    bVar1 = true;
    iVar14 = 0;
    for (iVar15 = 0; iVar4 = FUN_418dc284(puVar12), iVar15 < iVar4; iVar15 = iVar15 + 1) {
      iVar4 = FUN_418dc276(puVar12,iVar15);
      iVar5 = FUN_418d7166();
      if (iVar5 == 0) {
        if ((-1 < *(int *)(iVar4 + 0x14) << 0x1e) ||
           (iVar5 = *(int *)(iVar4 + 0x10), *(int *)(iVar4 + 0x10) == -1)) {
          iVar5 = param_1[3];
          FUN_418d9124(&local_30,iVar4);
          if (iVar5 == 1) {
            iVar5 = local_30;
          }
          else {
            iVar5 = local_2c;
          }
        }
        if (!bVar1) {
          iVar14 = iVar14 + *(int *)*param_1;
        }
        iVar14 = iVar14 + iVar5;
        if (0xfffffe < iVar14) {
          iVar14 = 0xffffff;
          break;
        }
        bVar1 = false;
      }
    }
    iVar5 = -1;
    iVar15 = 0;
    iVar4 = 0;
    for (iVar17 = 0; iVar6 = FUN_418dc284(puVar12), iVar17 < iVar6; iVar17 = iVar17 + 1) {
      iVar7 = FUN_418dc668(puVar12,iVar17);
      iVar8 = FUN_418d7166();
      iVar6 = iVar4;
      if (iVar8 == 0) {
        if (((iVar15 != 0) && (-1 < *(int *)(iVar7 + 0x14) << 0x1f)) &&
           ((*(uint *)(iVar15 + 0x14) & 1) == 0)) {
          puVar9 = (undefined4 *)FUN_41878700(&local_34,iVar4);
          uVar11 = param_1[3];
          puVar9[2] = 0x7ffff;
          puVar9[3] = 0;
          *puVar9 = 0;
          puVar9[1] = 0;
          *(undefined2 *)(puVar9 + 4) = 0x100;
          puVar9[5] = 0;
          iVar15 = FUN_418d9180(iVar15,uVar11);
          if (iVar15 == 0) {
            uVar11 = *(undefined4 *)*param_1;
          }
          else {
            uVar11 = 0;
          }
          iVar4 = iVar4 + 1;
          puVar9[1] = uVar11;
          puVar9[2] = uVar11;
          puVar9[3] = uVar11;
          *(undefined1 *)((int)puVar9 + 0x11) = 0;
        }
        uVar13 = *(uint *)(iVar7 + 0x14);
        if ((int)(uVar13 << 0x1e) < 0) {
          if (iVar3 < (int)uVar16) {
            *(uint *)(iVar7 + 0x14) = uVar13 & 0xfffffffd;
            iVar15 = *(int *)(iVar7 + 0x10);
            iVar5 = param_1[3];
            FUN_418d8b08(&local_30,iVar7);
            if (iVar5 == 1) {
              iVar5 = local_30;
            }
            else {
              iVar5 = local_2c;
            }
            uVar16 = (uVar16 - iVar15) + iVar5;
            uVar16 = uVar16 & ~((int)uVar16 >> 0x1f);
          }
          else if (iVar14 < iVar3) {
            *(uint *)(iVar7 + 0x14) = uVar13 & 0xfffffffd;
            iVar15 = *(int *)(iVar7 + 0x10);
            iVar5 = param_1[3];
            FUN_418d9124(&local_30,iVar7);
            if (iVar5 == 1) {
              iVar5 = local_30;
            }
            else {
              iVar5 = local_2c;
            }
            iVar14 = (iVar14 - iVar15) + iVar5;
            if (0xfffffe < iVar14) {
              iVar14 = 0xffffff;
            }
          }
        }
        piVar10 = (int *)FUN_41878700(&local_34,iVar4);
        iVar6 = iVar4 + 1;
        piVar10[5] = 0;
        *piVar10 = 0;
        piVar10[1] = 0;
        piVar10[2] = 0x7ffff;
        piVar10[3] = 0;
        *(undefined2 *)(piVar10 + 4) = 0;
        if (*(int *)(iVar7 + 0x14) << 0x1e < 0) {
          iVar15 = *(int *)(iVar7 + 0x10);
          piVar10[1] = iVar15;
          piVar10[2] = iVar15;
          piVar10[3] = iVar15;
        }
        else {
          iVar15 = param_1[3];
          FUN_418d9124(&local_30,iVar7);
          uVar11 = param_1[3];
          if (iVar15 == 1) {
            iVar15 = local_30;
          }
          else {
            iVar15 = local_2c;
          }
          piVar10[2] = iVar15;
          uVar2 = FUN_418d7390(iVar7,uVar11);
          iVar15 = param_1[3];
          *(undefined1 *)(piVar10 + 4) = uVar2;
          FUN_418d8b08(&local_30,iVar7);
          if (iVar15 == 1) {
            iVar15 = local_30;
          }
          else {
            iVar15 = local_2c;
          }
          piVar10[3] = iVar15;
          iVar15 = *(int *)(iVar7 + 0x10);
          if (*(int *)(iVar7 + 0x10) == -1) {
            iVar15 = param_1[3];
            FUN_418d9a6c(&local_30,iVar7);
            if (iVar15 == 1) {
              iVar15 = local_30;
            }
            else {
              iVar15 = local_2c;
            }
          }
          piVar10[1] = iVar15;
          if ((char)piVar10[4] == '\0') {
            iVar15 = 0;
          }
          *piVar10 = iVar15;
        }
        *(uint *)(iVar7 + 0x14) = *(uint *)(iVar7 + 0x14) & 0xfffffffd;
        iVar15 = iVar7;
        iVar5 = iVar4;
      }
      iVar4 = iVar6;
    }
    FUN_4187a704((QVector *)&local_34,iVar4);
    if ((iVar14 < iVar3) && (iVar5 != -1)) {
      iVar14 = FUN_41878700((QVector *)&local_34,iVar5);
      *(undefined4 *)(iVar14 + 8) = 0xffffff;
      iVar14 = FUN_41878700((QVector *)&local_34,iVar5);
      *(undefined1 *)(iVar14 + 0x10) = 1;
    }
    iVar14 = 0;
    local_5c = 0;
    piVar10 = param_1 + 4;
    if (param_1[3] != 1) {
      piVar10 = param_1 + 5;
    }
    qGeomCalc((QVector *)&local_34,0,iVar4,*piVar10,iVar3,0);
    bVar1 = true;
    local_58 = 0;
    for (; iVar3 = FUN_418dc284(puVar12), iVar14 < iVar3; iVar14 = iVar14 + 1) {
      iVar3 = FUN_418dc668(puVar12,iVar14);
      iVar15 = FUN_418d7166();
      if (iVar15 == 0) {
        uVar16 = *(uint *)(iVar3 + 0x14) & 1;
        if (((!bVar1) && (uVar16 == 0)) && (local_58 == 0)) {
          local_5c = local_5c + 1;
        }
        iVar15 = local_5c + 1;
        iVar5 = *(int *)(iVar3 + 4);
        iVar4 = local_5c * 0x24 + *(int *)(local_34 + 0xc) + local_34;
        uVar11 = *(undefined4 *)(iVar4 + 0x1c);
        *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar4 + 0x20);
        *(undefined4 *)(iVar3 + 0xc) = uVar11;
        bVar1 = false;
        local_58 = uVar16;
        local_5c = iVar15;
        if (iVar5 != 0) {
          FUN_418da466(&local_48,param_1,iVar14);
          *(undefined4 *)(iVar5 + 0x10) = local_48;
          *(undefined4 *)(iVar5 + 0x14) = uStack_44;
          *(undefined4 *)(iVar5 + 0x18) = uStack_40;
          *(undefined4 *)(iVar5 + 0x1c) = uStack_3c;
          FUN_418da5e6(*(undefined4 *)(iVar3 + 4));
        }
      }
    }
    FUN_41878336((QVector *)&local_34);
  }
  return;
}
