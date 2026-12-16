// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::contentsRect、FUN_418f60aa、QArrayData::allocate、FUN_418f3f14、FUN_418f609a，操作全局量 LAB_418f55e8、LAB_418f5764，根据条件分支处理，包含循环遍历。
// 名称：FUN_418f5566
// 地址：0x418f5566
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f5566(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  QWidget *pQVar14;
  undefined4 uVar15;
  QArrayData *local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;

  iVar13 = param_1 + 300;
  QWidget::contentsRect();
  iVar2 = FUN_418f60aa(iVar13);
  iVar12 = iVar2 * 2;
  if (iVar12 < 1) {
    local_44 = (QArrayData *)&QArrayData::shared_null;
  }
  else {
    local_44 = (QArrayData *)QArrayData::allocate(0x24,4,iVar12,0);
    *(int *)(local_44 + 4) = iVar12;
    FUN_418f3f14(local_44 + *(int *)(local_44 + 0xc),
                 local_44 + iVar2 * 0x48 + *(int *)(local_44 + 0xc));
  }
  for (iVar9 = 0; iVar9 < iVar2; iVar9 = iVar9 + 1) {
    piVar3 = (int *)FUN_418f609a(iVar13,iVar9);
    uVar4 = QWidget::sizePolicy(*(QWidget **)(*piVar3 + 0x18));
    if (*(int *)(param_1 + 0x130) == 1) {
      uVar4 = uVar4 & 0xff;
    }
    else {
      uVar4 = (uVar4 & 0xffff) >> 8;
    }
    if (uVar4 != 0) {
      bVar1 = false;
      goto LAB_418f55e8;
    }
  }
  bVar1 = true;
LAB_418f55e8:
  iVar9 = 0;
  do {
    iVar10 = iVar9 * 2;
    if (iVar2 <= iVar9) {
      iVar10 = 0;
      iVar9 = local_38;
      if (*(int *)(param_1 + 0x130) != 1) {
        iVar9 = local_34;
      }
      FUN_41876a52(&local_40,&local_38);
      if (*(int *)(param_1 + 0x130) == 1) {
        local_3c = local_40;
      }
      else {
      }
      qGeomCalc((QVector *)&local_44,0,iVar12,iVar9,local_3c,0);
      for (; iVar10 < iVar2; iVar10 = iVar10 + 1) {
        puVar5 = (undefined4 *)FUN_418f609a(iVar13,iVar10);
        iVar9 = iVar10 * 2 + 1;
        uVar8 = *puVar5;
        iVar12 = FUN_41878700((QVector *)&local_44,iVar9);
        uVar15 = *(undefined4 *)(iVar12 + 0x1c);
        iVar12 = FUN_41878700((QVector *)&local_44,iVar9);
        FUN_418f4264(param_1,uVar8,uVar15,*(undefined4 *)(iVar12 + 0x20),0);
      }
      iVar2 = FUN_4186e0b6(local_44);
      if (iVar2 == 0) {
        QArrayData::deallocate(local_44,0x24,4);
      }
      return;
    }
    piVar3 = (int *)FUN_418f609a(iVar13,iVar9);
    iVar11 = *piVar3;
    puVar5 = (undefined4 *)FUN_41878700((QVector *)&local_44,iVar10);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0x7ffff;
    puVar5[3] = 0;
    *(undefined2 *)(puVar5 + 4) = 0x100;
    puVar5[5] = 0;
    iVar6 = FUN_4188ab80(*(undefined4 *)(iVar11 + 0x1c));
    if (iVar6 == 0) {
      uVar8 = *(undefined4 *)(param_1 + 0x130);
      iVar6 = FUN_41878700((QVector *)&local_44,iVar10);
      uVar8 = FUN_418f41f4(iVar11,uVar8);
      *(undefined4 *)(iVar6 + 8) = uVar8;
      iVar7 = FUN_41878700((QVector *)&local_44,iVar10);
      *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar6 + 8);
      iVar6 = FUN_41878700((QVector *)&local_44,iVar10);
      *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(iVar7 + 0xc);
      iVar6 = FUN_41878700((QVector *)&local_44,iVar10);
      *(undefined1 *)(iVar6 + 0x11) = 0;
    }
    else {
      iVar6 = FUN_41878700((QVector *)&local_44,iVar10);
      *(undefined4 *)(iVar6 + 8) = 0;
    }
    iVar10 = iVar10 + 1;
    puVar5 = (undefined4 *)FUN_41878700((QVector *)&local_44,iVar10);
    puVar5[2] = 0x7ffff;
    puVar5[3] = 0;
    *puVar5 = 0;
    puVar5[1] = 0;
    *(undefined2 *)(puVar5 + 4) = 0x100;
    puVar5[5] = 0;
    iVar6 = FUN_4188ab80(*(undefined4 *)(iVar11 + 0x18));
    if ((iVar6 == 0) && (-1 < (int)((uint)*(byte *)(iVar11 + 0x14) << 0x1f))) {
      pQVar14 = (QWidget *)&local_40;
      qSmartMinSize(pQVar14);
      iVar6 = FUN_41878700((QVector *)&local_44,iVar10);
      if (*(int *)(param_1 + 0x130) == 1) {
        iVar7 = local_40;
      }
      else {
        iVar7 = local_3c;
      }
      *(int *)(iVar6 + 0xc) = iVar7;
      QWidget::maximumSize();
      iVar6 = FUN_41878700((QVector *)&local_44,iVar10);
      if (*(int *)(param_1 + 0x130) == 1) {
        iVar7 = local_40;
      }
      else {
        iVar7 = local_3c;
      }
      *(int *)(iVar6 + 8) = iVar7;
      iVar6 = FUN_41878700((QVector *)&local_44,iVar10);
      *(undefined1 *)(iVar6 + 0x11) = 0;
      if (!bVar1) {
        uVar4 = QWidget::sizePolicy(*(QWidget **)(iVar11 + 0x18));
        if (*(int *)(param_1 + 0x130) == 1) {
          uVar4 = uVar4 & 0xff;
        }
        else {
          uVar4 = (uVar4 & 0xffff) >> 8;
        }
        if (uVar4 == 0) {
          iVar6 = FUN_418f4160(iVar11);
          local_40 = iVar6;
          iVar11 = FUN_41878700((QVector *)&local_44,iVar10);
          if (iVar6 < *(int *)(iVar11 + 0xc)) {
            pQVar14 = (QWidget *)(iVar11 + 0xc);
          }
          iVar10 = FUN_41878700((QVector *)&local_44,iVar10);
          *(undefined4 *)(iVar10 + 4) = *(undefined4 *)pQVar14;
          goto LAB_418f5764;
        }
      }
      uVar8 = *(undefined4 *)(param_1 + 0x130);
      puVar5 = (undefined4 *)FUN_41878700((QVector *)&local_44,iVar10);
      uVar8 = FUN_418f4160(iVar11,uVar8);
      *puVar5 = uVar8;
      iVar6 = FUN_41878700((QVector *)&local_44,iVar10);
      iVar11 = FUN_41878700((QVector *)&local_44,iVar10);
      *(undefined4 *)(iVar11 + 4) = *(undefined4 *)(iVar6 + 0xc);
      iVar10 = FUN_41878700((QVector *)&local_44,iVar10);
      *(undefined1 *)(iVar10 + 0x10) = 1;
    }
    else {
      iVar10 = FUN_41878700((QVector *)&local_44,iVar10);
      *(undefined4 *)(iVar10 + 8) = 0;
    }
LAB_418f5764:
    iVar9 = iVar9 + 1;
  } while( true );
}
