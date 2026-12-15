// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419813f0、operator_new、FUN_4186dff2、FUN_4186e0b6、QHashData::free_helper，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_41981c56，根据条件分支处理。
// 名称：FUN_4198196e
// 地址：0x4198196e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4198196e(int *param_1,int *param_2)

{
  byte bVar1;
  int *piVar2;
  Node *pNVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  uint in_fpscr;
  undefined4 uVar12;
  float fVar13;
  QHashData *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  FUN_419813f0();
  if (*(int *)(*param_2 + 0xc) == *(int *)(*param_2 + 8)) {
    return 1;
  }
  for (iVar10 = 0; iVar10 < *(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8); iVar10 = iVar10 + 1)
  {
    piVar2 = operator_new(0x18);
    piVar2[3] = 0;
    piVar2[5] = 0;
    iVar7 = *param_2;
    piVar2[1] = 0;
    *piVar2 = (int)&QHashData::shared_null;
    iVar5 = *(int *)(iVar7 + 8);
    piVar2[2] = 1;
    piVar2[4] = 0;
    puVar8 = *(undefined4 **)(iVar7 + (iVar5 + iVar10) * 4 + 0x10);
    puVar11 = (undefined4 *)*puVar8;
    piVar2[1] = puVar8[1];
    piVar2[2] = puVar8[2];
    if (puVar11 != &QHashData::shared_null) {
      FUN_4186dff2(puVar11 + 2);
      iVar5 = FUN_4186e0b6(*piVar2 + 8);
      if (iVar5 == 0) {
        QHashData::free_helper((_func_void_Node_ptr *)*piVar2);
      }
      bVar1 = *(byte *)(puVar11 + 8);
      *piVar2 = (int)puVar11;
      if (-1 < (int)((uint)bVar1 << 0x1f)) {
        FUN_41980ef4(piVar2);
      }
    }
    if (*(uint *)*param_1 < 2) {
      puVar8 = (undefined4 *)QListData::append();
      *puVar8 = piVar2;
    }
    else {
      puVar8 = (undefined4 *)FUN_41982096(param_1,0x7fffffff,1);
      *puVar8 = piVar2;
    }
  }
  iVar10 = FUN_4198149c(param_1,param_1);
  if (iVar10 == 0) {
    local_3c = (undefined4 *)0x1;
    uStack_38 = 0x97;
    local_34 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qsimplex_p.cpp";
    local_30 = "bool QSimplex::setConstraints(QList<QSimplexConstraint*>)";
    local_2c = "default";
    QMessageLogger::warning();
    FUN_4187f7ea(&local_40,"QSimplex: No feasible solution!");
    FUN_418749ba(&local_40);
    FUN_419813f0(param_1);
    return 0;
  }
  local_48 = (QHashData *)&QHashData::shared_null;
  for (iVar5 = 0; iVar5 < *(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8); iVar5 = iVar5 + 1) {
    puVar8 = (undefined4 *)FUN_4198207c(param_1,iVar5);
    piVar2 = (int *)*puVar8;
    local_40 = &QListData::shared_null;
    FUN_41982150(&local_40,*(undefined4 *)(*piVar2 + 0xc));
    local_3c = (undefined4 *)QHashData::firstNode((QHashData *)*piVar2);
    while ((undefined4 *)*piVar2 != local_3c) {
      FUN_41982204(&local_40,local_3c + 2);
      FUN_41981f6c(&local_3c);
    }
    local_3c = &QHashData::shared_null;
    FUN_4198222c(&local_3c);
    QHashData::rehash((int)local_3c);
    for (iVar7 = 0; iVar7 < (int)(local_40[3] - local_40[2]); iVar7 = iVar7 + 1) {
      FUN_419822c0(&local_3c,local_40 + local_40[2] + iVar7 + 4,&local_44);
    }
    FUN_41982320(&local_48,&local_3c);
    FUN_41981fa8(&local_3c);
    FUN_41981f92(&local_40);
  }
  local_3c = &QListData::shared_null;
  FUN_41982150(&local_3c,*(undefined4 *)(local_48 + 0xc));
  for (pNVar3 = (Node *)QHashData::firstNode(local_48); local_48 != (QHashData *)pNVar3;
      pNVar3 = (Node *)QHashData::nextNode(pNVar3)) {
    FUN_41982204(&local_3c,pNVar3 + 8);
  }
  puVar8 = (undefined4 *)param_1[1];
  iVar5 = 0;
  param_1[1] = (int)local_3c;
  local_3c = puVar8;
  FUN_41981f92(&local_3c);
  while (iVar7 = *(int *)(param_1[1] + 0xc) - *(int *)(param_1[1] + 8), iVar5 < iVar7) {
    piVar2 = (int *)FUN_41982168(param_1 + 1,iVar5);
    iVar5 = iVar5 + 1;
    *(int *)(*piVar2 + 4) = iVar5;
  }
  local_44 = &QListData::shared_null;
  for (iVar5 = 0; iVar9 = iVar7 + 1, iVar5 < *(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8);
      iVar5 = iVar5 + 1) {
    piVar2 = (int *)FUN_4198207c(param_1,iVar5);
    iVar6 = *(int *)(*piVar2 + 8);
    if (iVar6 == 1) {
LAB_41981c56:
      puVar8 = operator_new(8);
      puVar8[1] = 0;
      *puVar8 = 0;
      piVar2 = (int *)FUN_4198207c(param_1,iVar5);
      *(undefined4 **)(*piVar2 + 0x14) = puVar8;
      piVar2 = (int *)FUN_4198207c(param_1,iVar5);
      FUN_41982204(&local_44,*piVar2 + 0x14);
    }
    else {
      if (iVar6 == 2) {
        puVar8 = operator_new(8);
        *puVar8 = 0;
        puVar8[1] = iVar9;
        piVar2 = (int *)FUN_4198207c(param_1,iVar5);
        *(undefined4 **)(*piVar2 + 0xc) = puVar8;
        piVar2 = (int *)FUN_4198207c(param_1,iVar5);
        *(undefined4 *)(*piVar2 + 0x10) = 0xbf800000;
        iVar7 = iVar9;
        goto LAB_41981c56;
      }
      if (iVar6 == 0) {
        puVar8 = operator_new(8);
        *puVar8 = 0;
        puVar8[1] = iVar9;
        piVar2 = (int *)FUN_4198207c(param_1,iVar5);
        *(undefined4 **)(*piVar2 + 0xc) = puVar8;
        piVar2 = (int *)FUN_4198207c(param_1,iVar5);
        *(undefined4 *)(*piVar2 + 0x10) = 0x3f800000;
        iVar7 = iVar9;
      }
    }
  }
  param_1[5] = iVar9;
  for (iVar5 = 0; iVar5 < (int)(local_44[3] - local_44[2]); iVar5 = iVar5 + 1) {
    piVar2 = (int *)FUN_41982168(&local_44,iVar5);
    iVar7 = iVar7 + 1;
    *(int *)(*piVar2 + 4) = iVar7;
  }
  local_3c = local_44;
  local_44 = &QListData::shared_null;
  FUN_41981f92(&local_3c);
  param_1[4] = iVar7 + 2;
  iVar5 = (*(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8)) + 1;
  param_1[3] = iVar5;
  iVar5 = iVar5 * (iVar7 + 2);
  pvVar4 = malloc(iVar5 * 4);
  param_1[6] = (int)pvVar4;
  if (pvVar4 == (void *)0x0) {
    local_3c = (undefined4 *)0x1;
    uStack_38 = 0xf1;
    local_34 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qsimplex_p.cpp";
    local_30 = "bool QSimplex::setConstraints(QList<QSimplexConstraint*>)";
    local_2c = "default";
    QMessageLogger::warning();
    FUN_4187f7ea(&local_40,"QSimplex: Unable to allocate memory!");
    FUN_418749ba(&local_40);
LAB_41981d14:
    iVar10 = 0;
  }
  else {
    puVar8 = (undefined4 *)((int)pvVar4 + iVar5 * 4);
    while (iVar5 = iVar5 + -1, -1 < iVar5) {
      puVar8 = puVar8 + -1;
      *puVar8 = 0;
    }
    for (iVar5 = 1; iVar5 <= *(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8); iVar5 = iVar5 + 1) {
      puVar8 = (undefined4 *)FUN_4198207c(param_1,iVar5 + -1);
      puVar8 = (undefined4 *)*puVar8;
      if (puVar8[5] == 0) {
        uVar12 = VectorSignedToFloat(*(undefined4 *)(puVar8[3] + 4),(byte)(in_fpscr >> 0x16) & 3);
        FUN_41981f2a(uVar12,param_1,iVar5);
        iVar7 = puVar8[3];
        fVar13 = 1.0;
LAB_41981d90:
        FUN_41981f2a(fVar13,param_1,iVar5,*(undefined4 *)(iVar7 + 4));
      }
      else {
        uVar12 = VectorSignedToFloat(*(undefined4 *)(puVar8[5] + 4),(byte)(in_fpscr >> 0x16) & 3);
        FUN_41981f2a(uVar12,param_1,iVar5,0);
        FUN_41981f2a(0x3f800000,param_1,iVar5,*(undefined4 *)(puVar8[5] + 4));
        fVar13 = (float)puVar8[4];
        in_fpscr = in_fpscr & 0xfffffff;
        if (fVar13 != 0.0) {
          iVar7 = puVar8[3];
          goto LAB_41981d90;
        }
      }
      local_3c = (undefined4 *)0x0;
      local_3c = (undefined4 *)QHashData::firstNode((QHashData *)*puVar8);
      while (local_3c != (undefined4 *)*puVar8) {
        FUN_41981f2a(local_3c[3],param_1,iVar5,*(undefined4 *)(local_3c[2] + 4));
        FUN_41981f6c(&local_3c);
      }
      FUN_41981f2a(puVar8[1],param_1,iVar5,param_1[4] + -1);
    }
    for (iVar5 = param_1[5]; iVar5 < param_1[4] + -1; iVar5 = iVar5 + 1) {
      FUN_41981f2a(0x3f800000,param_1,0,iVar5);
    }
    FUN_419818b8(param_1);
    iVar5 = param_1[4];
    fVar13 = (float)FUN_41981f18(param_1,0,iVar5 + -1);
    if (fVar13 != 0.0) {
      if (fVar13 < 0.0) {
        fVar13 = -fVar13;
      }
      if (1e-05 < fVar13) {
        local_3c = (undefined4 *)0x1;
        uStack_38 = 0x124;
        local_34 =
        "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qsimplex_p.cpp";
        local_30 = "bool QSimplex::setConstraints(QList<QSimplexConstraint*>)";
        local_2c = "default";
        QMessageLogger::warning();
        FUN_4187f7ea(&local_40,"QSimplex: No feasible solution!");
        FUN_418749ba(&local_40);
        FUN_419813f0(param_1);
        goto LAB_41981d14;
      }
    }
    FUN_41980f82(param_1,param_1[5],iVar5 + -2);
  }
  FUN_41981f92(&local_44);
  FUN_41981fa8(&local_48);
  return iVar10;
}
