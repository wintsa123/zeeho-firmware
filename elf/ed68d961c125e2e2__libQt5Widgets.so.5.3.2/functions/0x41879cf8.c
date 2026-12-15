// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QLayout::parentWidget、QGuiApplication::layoutDirection、QWidget::layoutDirection、QFormLayout::formAlignment、FUN_4187873c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41879cf8
// 地址：0x41879cf8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41879cf8(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  ulonglong uVar14;
  int local_5c;
  int local_48;
  int iStack_44;
  int local_40;
  int local_3c;
  QStyle aQStack_38 [20];

  iVar9 = *(int *)(*(int *)(param_1 + 0x7c) + 4);
  iVar1 = QLayout::parentWidget(*(QLayout **)(param_1 + 4));
  if (iVar1 == 0) {
    uVar2 = QGuiApplication::layoutDirection();
  }
  else {
    uVar2 = QWidget::layoutDirection();
  }
  uVar3 = QFormLayout::formAlignment();
  uVar4 = FUN_4187873c(uVar3,uVar2);
  iVar1 = 0;
  if ((uVar4 & 6) != 0) {
    iVar1 = ((param_3[2] - *param_3) + 1) - *(int *)(param_1 + 0xb8);
    if (iVar1 < 1) {
      iVar1 = 0;
    }
    else if ((int)(uVar4 << 0x1d) < 0) {
      iVar1 = iVar1 >> 1;
    }
  }
  for (iVar11 = 0; iVar11 < iVar9 / 2; iVar11 = iVar11 + 1) {
    puVar5 = (undefined4 *)FUN_41878d8e(param_1 + 0x7c,iVar11,0);
    puVar5 = (undefined4 *)*puVar5;
    puVar6 = (undefined4 *)FUN_41878d8e(param_1 + 0x7c,iVar11,1);
    puVar6 = (undefined4 *)*puVar6;
    if (puVar5 != (undefined4 *)0x0) {
      local_5c = *(int *)(puVar5[0xb] * 0x24 + *param_2 + *(int *)(*param_2 + 0xc) + 0x20);
      iVar7 = FUN_418787ea(*puVar5);
      if (-1 < iVar7 << 0x1e) {
        iVar7 = puVar5[5] * 7;
        if (iVar7 < 0) {
          iVar7 = iVar7 + 3;
        }
        iVar8 = iVar7 >> 2;
        if ((int)puVar5[7] <= iVar7 >> 2) {
          iVar8 = puVar5[7];
        }
        if (iVar8 <= local_5c) {
          local_5c = iVar8;
        }
      }
      iVar7 = puVar5[4];
      if ((int)puVar5[0xd] <= (int)puVar5[4]) {
        iVar7 = puVar5[0xd];
      }
      iVar10 = *param_3 + iVar1 + puVar5[0xc];
      uVar3 = QFormLayout::labelAlignment();
      uVar14 = FUN_4187873c(uVar3,uVar2);
      iVar8 = (int)(uVar14 >> 0x20);
      bVar13 = (uVar14 & 2) != 0;
      if (bVar13) {
        iVar8 = puVar5[0xd];
      }
      if (bVar13) {
        iVar10 = iVar10 + (iVar8 - iVar7);
      }
      iStack_44 = *(int *)(puVar5[0xb] * 0x24 + *param_2 + *(int *)(*param_2 + 0xc) + 0x1c);
      local_40 = iVar10 + iVar7 + -1;
      local_3c = local_5c + iStack_44 + -1;
      local_48 = iVar10;
      QStyle::visualRect(aQStack_38,uVar2,param_3,&local_48);
      (**(code **)(*(int *)*puVar5 + 0x18))((int *)*puVar5,aQStack_38);
    }
    if (puVar6 != (undefined4 *)0x0) {
      iVar12 = puVar6[6];
      iVar7 = puVar6[0xd];
      iVar10 = *param_2 + puVar6[0xb] * 0x24 + *(int *)(*param_2 + 0xc);
      iVar8 = *(int *)(iVar10 + 0x20);
      local_48 = iVar1 + puVar6[0xc] + *param_3;
      iStack_44 = *(int *)(iVar10 + 0x1c);
      if (-1 < iVar12) {
        iVar10 = puVar6[7];
        if (-1 < iVar10) {
          if (iVar12 <= iVar7) {
            iVar7 = iVar12;
          }
          if (iVar10 <= iVar8) {
            iVar8 = iVar10;
          }
        }
      }
      local_40 = iVar7 + local_48 + -1;
      local_3c = iStack_44 + iVar8 + -1;
      QStyle::visualRect(aQStack_38,uVar2,param_3,&local_48);
      (**(code **)(*(int *)*puVar6 + 0x18))((int *)*puVar6,aQStack_38);
    }
  }
  return;
}
