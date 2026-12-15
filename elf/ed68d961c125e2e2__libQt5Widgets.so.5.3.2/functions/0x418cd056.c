// 功能：QComboBox：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x418cd056
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::keyPressEvent(QKeyEvent*) */

void __thiscall QComboBox::keyPressEvent(QComboBox *this,QKeyEvent *param_1)

{
  int iVar1;
  int *piVar2;
  QModelIndex *pQVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  code *pcVar7;
  code *pcVar8;
  int local_38 [5];

  iVar6 = *(int *)(this + 4);
  iVar1 = currentIndex();
  iVar4 = *(int *)(param_1 + 0x18);
  if (0x1000017 < iVar4) {
    if (iVar4 == 0x1000033) {
      iVar1 = QKeyEvent::modifiers();
      if (iVar1 == 0) goto LAB_418cd1a8;
      goto LAB_418cd138;
    }
switchD_418cd0c6_caseD_1000001:
    if (*(int *)(iVar6 + 0x104) != 0) goto LAB_418cd138;
    local_38[0] = *(int *)(param_1 + 0x14);
    FUN_4186dff2();
    iVar1 = *(int *)(local_38[0] + 4);
    FUN_4186e0ca(local_38);
    if (iVar1 != 0) {
      local_38[0] = *(int *)(param_1 + 0x14);
      FUN_4186dff2();
      FUN_418ccfe8(iVar6,local_38);
      FUN_4186e0ca(local_38);
      goto LAB_418cd138;
    }
LAB_418cd254:
    param_1[10] = (QKeyEvent)((byte)param_1[10] & 0xfb);
LAB_418cd138:
    piVar2 = *(int **)(iVar6 + 0x104);
    if (piVar2 == (int *)0x0) {
      return;
    }
    (**(code **)(*piVar2 + 0x14))(piVar2,param_1);
    return;
  }
  if (iVar4 < 0x1000000) {
    if (iVar4 != 0x20) goto switchD_418cd0c6_caseD_1000001;
    if (*(int *)(iVar6 + 0x104) == 0) goto LAB_418cd1a8;
switchD_418cd0c6_caseD_1000000:
    if (*(int *)(iVar6 + 0x104) != 0) goto LAB_418cd138;
    goto LAB_418cd254;
  }
  switch(iVar4) {
  case 0x1000000:
  case 0x1000004:
  case 0x1000005:
    goto switchD_418cd0c6_caseD_1000000;
  default:
    goto switchD_418cd0c6_caseD_1000001;
  case 0x1000010:
    if (*(int *)(iVar6 + 0x104) != 0) goto LAB_418cd138;
    iVar1 = -1;
    param_1[10] = (QKeyEvent)((byte)param_1[10] | 4);
    goto LAB_418cd1ca;
  case 0x1000011:
    if (*(int *)(iVar6 + 0x104) != 0) goto LAB_418cd138;
    param_1[10] = (QKeyEvent)((byte)param_1[10] | 4);
    iVar1 = count(this);
    goto LAB_418cd15c;
  case 0x1000013:
    iVar4 = QKeyEvent::modifiers();
    if (iVar4 << 5 < 0) goto LAB_418cd138;
  case 0x1000016:
    param_1[10] = (QKeyEvent)((byte)param_1[10] | 4);
LAB_418cd15c:
    do {
      iVar1 = iVar1 + -1;
      if (iVar1 < 0) {
        return;
      }
      piVar2 = *(int **)(iVar6 + 0x100);
      pcVar7 = *(code **)(*piVar2 + 0x98);
      pcVar8 = *(code **)(*piVar2 + 0x30);
      uVar5 = *(undefined4 *)(iVar6 + 300);
      pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(iVar6 + 0x160));
      (*pcVar8)(local_38,piVar2,iVar1,uVar5,pQVar3);
      iVar4 = (*pcVar7)(piVar2,local_38);
    } while (-1 < iVar4 << 0x1a);
    break;
  case 0x1000015:
    iVar4 = QKeyEvent::modifiers();
    if (iVar4 << 4 < 0) {
LAB_418cd1a8:
      (**(code **)(*(int *)this + 200))(this);
      return;
    }
    iVar4 = QKeyEvent::modifiers();
    if (iVar4 << 5 < 0) goto LAB_418cd138;
  case 0x1000017:
    param_1[10] = (QKeyEvent)((byte)param_1[10] | 4);
LAB_418cd1ca:
    do {
      iVar1 = iVar1 + 1;
      iVar4 = count(this);
      if (iVar4 <= iVar1) break;
      piVar2 = *(int **)(iVar6 + 0x100);
      pcVar7 = *(code **)(*piVar2 + 0x98);
      pcVar8 = *(code **)(*piVar2 + 0x30);
      uVar5 = *(undefined4 *)(iVar6 + 300);
      pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(iVar6 + 0x160));
      (*pcVar8)(local_38,piVar2,iVar1,uVar5,pQVar3);
      iVar4 = (*pcVar7)(piVar2,local_38);
    } while (-1 < iVar4 << 0x1a);
  }
  if (((-1 < iVar1) && (iVar4 = count(this), iVar1 < iVar4)) &&
     (iVar4 = currentIndex(), iVar4 != iVar1)) {
    setCurrentIndex(this,iVar1);
    pQVar3 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                       ((QPersistentModelIndex *)(iVar6 + 0x15c));
    FUN_418c9f00(iVar6,pQVar3);
  }
  return;
}
