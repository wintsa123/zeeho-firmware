// 功能：调用 QScroller::stateChanged 处理状态变化。
// 名称：FUN_419971f4
// 地址：0x419971f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419971f4(QScroller *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  QPointF *pQVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fStack_58;
  float fStack_54;
  undefined8 uStack_50;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;

  switch(param_2) {
  case 0:
    QScroller::stateChanged(param_1,**(undefined4 **)(param_3 + 4));
    return;
  case 1:
    QScroller::scrollerPropertiesChanged(param_1,*(QScrollerProperties **)(param_3 + 4));
    return;
  case 2:
    QScroller::setScrollerProperties((QScrollerProperties *)param_1);
    return;
  case 3:
    pQVar2 = *(QPointF **)(param_3 + 4);
    iVar4 = 300;
    goto LAB_4185d52c;
  case 4:
    pQVar2 = *(QPointF **)(param_3 + 4);
    iVar4 = **(int **)(param_3 + 8);
LAB_4185d52c:
    QScroller::scrollTo(param_1,pQVar2,iVar4);
    return;
  case 5:
    fVar8 = **(float **)(param_3 + 0xc);
    pfVar3 = *(float **)(param_3 + 4);
    fVar7 = **(float **)(param_3 + 8);
    iVar4 = 1000;
    break;
  case 6:
    fVar8 = **(float **)(param_3 + 0xc);
    iVar4 = **(int **)(param_3 + 0x10);
    fVar7 = **(float **)(param_3 + 8);
    pfVar3 = *(float **)(param_3 + 4);
    break;
  case 7:
    FUN_4198abf2(*(int *)(param_1 + 8),*(int *)(param_1 + 8) + 0x58);
    return;
  default:
    return;
  }
  iVar5 = *(int *)(param_1 + 8);
  if (*(int *)(iVar5 + 0x48) - 1U < 2) {
    return;
  }
  if (*(int *)(iVar5 + 0x48) == 0) {
    fStack_38 = 0.0;
    fStack_34 = 0.0;
    iVar1 = FUN_4198abf2(iVar5,(QRectF *)&fStack_38);
    if (iVar1 == 0) {
      return;
    }
  }
  fVar6 = (float)FUN_41989af8(iVar5);
  fStack_54 = (float)FUN_41989b22(iVar5,2);
  fStack_48 = *pfVar3 - fVar7;
  fStack_44 = pfVar3[1] - fVar8;
  fStack_40 = fVar7 + fVar7 + pfVar3[2];
  fStack_3c = fVar8 + fVar8 + pfVar3[3];
  fVar8 = *(float *)(iVar5 + 0x1c);
  fVar7 = *(float *)(iVar5 + 0x20);
  fStack_58 = fVar6;
  fStack_38 = fVar6;
  fStack_34 = fStack_54;
  fStack_30 = fVar8;
  fStack_2c = fVar7;
  iVar1 = QRectF::contains((QRectF *)&fStack_38);
  if (iVar1 != 0) {
    return;
  }
  fVar6 = pfVar3[2];
  uStack_50._0_4_ = fStack_58;
  uStack_50._4_4_ = fStack_54;
  if (fVar6 <= fStack_30) {
    if (fStack_40 <= fStack_30) {
      fVar6 = fStack_48;
      if (fStack_48 <= fStack_38) {
        if (fStack_38 + fStack_30 <= fStack_48 + fStack_40) goto LAB_4198b948;
        fVar6 = (fStack_48 + fStack_40) - fVar8;
      }
    }
    else {
      fVar6 = (*pfVar3 + fVar6 * 0.5) - fStack_30 * 0.5;
    }
    uStack_50._0_4_ = fVar6;
  }
  else {
    fVar9 = *pfVar3;
    if (fVar9 <= fStack_38) {
      if (fStack_38 + fStack_30 <= fVar9 + fVar6) goto LAB_4198b948;
      fVar9 = (fVar9 + fVar6) - fVar8;
    }
    uStack_50._0_4_ = fVar9;
  }
LAB_4198b948:
  fVar8 = pfVar3[3];
  if (fVar8 <= fStack_2c) {
    if (fStack_3c <= fStack_2c) {
      fVar8 = fStack_44;
      if (fStack_44 <= fStack_34) {
        if (fStack_34 + fStack_2c <= fStack_44 + fStack_3c) goto LAB_4198b970;
        fVar8 = (fStack_44 + fStack_3c) - fVar7;
      }
    }
    else {
      fVar8 = (pfVar3[1] + fVar8 * 0.5) - fStack_2c * 0.5;
    }
    uStack_50._4_4_ = fVar8;
  }
  else {
    fVar6 = pfVar3[1];
    if (fVar6 <= fStack_34) {
      if (fStack_34 + fStack_2c <= fVar6 + fVar8) goto LAB_4198b970;
      fVar6 = (fVar6 + fVar8) - fVar7;
    }
    uStack_50._0_4_ = fVar6;
  }
LAB_4198b970:
  uStack_50 = FUN_4198bb84((QPointF *)&uStack_50,iVar5 + 0x24);
  iVar5 = FUN_4195f63c((QPointF *)&uStack_50,&fStack_58);
  if (iVar5 == 0) {
    QScroller::scrollTo(param_1,(QPointF *)&uStack_50,iVar4);
  }
  return;
}
