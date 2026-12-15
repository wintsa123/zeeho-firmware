// 功能：由 QLineEdit::qt_metacall（0x418e32ac）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_418e2282
// 地址：0x418e2282
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e2282(QObject *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  byte bVar5;
  bool bVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  QWidgetLineControl *this;
  QWidget *this_00;
  QLineEdit *this_01;
  undefined **local_58;
  undefined4 local_54;
  QLineEdit *local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined1 auStack_28 [4];
  undefined **local_24;
  undefined4 *local_20;
  void *pvStack_1c;

  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar7 = (undefined4 *)*param_4;
      puVar8 = (undefined4 *)param_4[1];
      if (((code *)*puVar8 == QLineEdit::textChanged) && (puVar8[1] == 0)) {
        *puVar7 = 0;
      }
      if (((code *)*puVar8 == QLineEdit::textEdited) && (puVar8[1] == 0)) {
        *puVar7 = 1;
      }
      if (((code *)*puVar8 == QLineEdit::cursorPositionChanged) && (puVar8[1] == 0)) {
        *puVar7 = 2;
      }
      if (((code *)*puVar8 == QLineEdit::returnPressed) && (puVar8[1] == 0)) {
        *puVar7 = 3;
      }
      if (((code *)*puVar8 == QLineEdit::editingFinished) && (puVar8[1] == 0)) {
        *puVar7 = 4;
      }
      if (((code *)*puVar8 == QLineEdit::selectionChanged) && (puVar8[1] == 0)) {
        *puVar7 = 5;
      }
    }
switchD_418e2292_default:
    return;
  }
  switch(param_3) {
  // 通过 Qt 元对象激活信号。
  case 0:
    QMetaObject::activate
              (param_1,(QMetaObject *)&QLineEdit::staticMetaObject,0,(void **)(auStack_28 + 0x18));
    return;
  // 结束当前分派，不单独调用方法。
  case 1:
    break;
  // 转入共享处理分支 LAB_4185e1e0。
  case 2:
    puVar7 = *(undefined4 **)param_4[2];
    uVar3 = *(undefined4 *)param_4[1];
    goto LAB_4185e1e0;
  // 分派至 returnPressed。
  case 3:
    QLineEdit::returnPressed((QLineEdit *)param_1);
    return;
  // 分派至 editingFinished。
  case 4:
    QLineEdit::editingFinished((QLineEdit *)param_1);
    return;
  // 分派至 selectionChanged。
  case 5:
    QLineEdit::selectionChanged((QLineEdit *)param_1);
    return;
  // 从参数表取值并调用 setText。
  case 6:
    QLineEdit::setText((QLineEdit *)param_1,(QString *)param_4[1]);
    return;
  // 清除，转交 clear。
  case 7:
    QLineEdit::clear((QLineEdit *)param_1);
    return;
  // 分派至 selectAll。
  case 8:
    QLineEdit::selectAll((QLineEdit *)param_1);
    return;
  // 调用 FUN_418e0a02。
  case 9:
    iVar1 = *(int *)(param_1 + 4);
    FUN_418e0a02(iVar1);
    this = *(QWidgetLineControl **)(iVar1 + 0x100);
    QWidgetLineControl::internalUndo(this,-1);
    bVar6 = true;
    goto LAB_41860bb0;
  // 调用 FUN_418e0a02。
  case 10:
    iVar1 = *(int *)(param_1 + 4);
    FUN_418e0a02(iVar1);
    this = *(QWidgetLineControl **)(iVar1 + 0x100);
    QWidgetLineControl::internalRedo(this);
    bVar6 = false;
LAB_41860bb0:
    QWidgetLineControl::finishChange(this,-1,bVar6,true);
    return;
  // 调用 FUN_418e15f2。
  case 0xb:
    iVar2 = *(int *)(param_1 + 4);
    iVar1 = QWidget::hasFocus(*(QWidget **)(iVar2 + 4));
    if (iVar1 == 0) {
      this = *(QWidgetLineControl **)(iVar2 + 0x100);
      iVar1 = FUN_418e15f2(this);
      if (iVar1 != 0) {
        iVar2 = *(int *)(this + 0x7c);
        iVar1 = *(int *)(this + 0x80);
        bVar5 = (byte)this[0x24] >> 7;
        *(undefined4 *)(this + 0x7c) = 0;
        *(undefined4 *)(this + 0x80) = 0;
        if (iVar2 < iVar1) {
          bVar5 = 1;
        }
        this[0x24] = (QWidgetLineControl)((byte)this[0x24] & 0x7f | bVar5 << 7);
        bVar6 = false;
        goto LAB_41860bb0;
      }
    }
    return;
  // 取出私有对象中的 QObject 指针。
  case 0xc:
    param_1 = *(QObject **)(*(int *)(param_1 + 4) + 4);
    break;
  // 通过 Qt 元对象激活信号。
  case 0xd:
    puVar7 = *(undefined4 **)param_4[2];
    uVar3 = *(undefined4 *)param_4[1];
    param_1 = *(QObject **)(*(int *)(param_1 + 4) + 4);
    QWidget::update((QWidget *)param_1);
LAB_4185e1e0:
    local_24 = &QLineEdit::staticMetaObject;
    local_20 = puVar7;
    pvStack_1c = (void *)uVar3;
    QMetaObject::activate
              (param_1,(QMetaObject *)&QLineEdit::staticMetaObject,2,(void **)(auStack_28 + 0x14));
    return;
  // 分派至 initStyleOption。
  case 0xe:
    iVar1 = *(int *)(param_1 + 4);
    this_01 = *(QLineEdit **)(iVar1 + 4);
    QTextLayout::preeditAreaText();
    iVar2 = *(int *)((int)local_58 + 4);
    FUN_4186e0ca((QStyleOptionFrame *)&local_58);
    if (iVar2 == 0) {
      QStyleOptionFrame::QStyleOptionFrame((QStyleOptionFrame *)&local_58);
      QLineEdit::initStyleOption(this_01,(QStyleOptionFrame *)&local_58);
      iVar2 = FUN_418e15f2(*(undefined4 *)(iVar1 + 0x100));
      if (iVar2 == 0) {
        iVar2 = QWidget::hasFocus((QWidget *)this_01);
      }
      else {
        piVar4 = (int *)QWidget::style((QWidget *)this_01);
        iVar2 = (**(code **)(*piVar4 + 0x78))(piVar4,0x1c,(QStyleOptionFrame *)&local_58,this_01,0);
      }
      FUN_418e0e08(iVar1,iVar2 != 0);
      QStyleOption::~QStyleOption((QStyleOption *)&local_58);
    }
    QLineEdit::selectionChanged(this_01);
    iVar2 = *(int *)(iVar1 + 0x100);
    iVar1 = FUN_418e15f2(iVar2);
    if (iVar1 == 0) {
      local_44 = 0xffffffff;
      uStack_40 = 0xffffffff;
    }
    else {
      local_44 = *(undefined4 *)(iVar2 + 0x7c);
      uStack_40 = *(undefined4 *)(iVar2 + 0x80);
    }
    uStack_4c = 0xffffffff;
    local_58 = &PTR_LAB_418e15e4_1_41a2a7dc;
    local_54 = 0x121;
    local_48 = *(undefined4 *)(iVar2 + 0x14);
    local_50 = this_01;
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_58);
    return;
  // 调用 FUN_418e0d82 处理参数表中的数据。
  case 0xf:
    this_00 = *(QWidget **)(*(int *)(param_1 + 4) + 4);
    FUN_418e0d82(&local_20,*(int *)(param_1 + 4),param_4[1]);
    QWidget::update(this_00,(QRect *)&local_20);
    return;
  // 调用 FUN_418e1608 处理参数表中的数据。
  case 0x10:
    piVar4 = (int *)param_4[1];
    iVar2 = *(int *)(param_1 + 4);
    iVar1 = FUN_418e1608();
    if ((iVar1 != 0) &&
       ((iVar1 = *(int *)(*piVar4 + 4), iVar1 == 0 || (*(int *)(iVar2 + 0x148) == 0)))) {
      *(int *)(iVar2 + 0x148) = iVar1;
      FUN_418e1720(auStack_28,iVar2 + 0x140);
      uVar3 = 0x3f800000;
      if (iVar1 < 1) {
        uVar3 = 0;
      }
      while (iVar1 = FUN_418e163e(auStack_28), iVar1 != 0) {
        puVar7 = (undefined4 *)*local_20;
        for (; local_24 != (undefined **)0x0; local_24 = (undefined **)((int)local_24 + -1)) {
          if ((int)(puVar7[2] << 0x1f) < 0) {
            FUN_418e0b24(uVar3,*puVar7);
          }
        }
        local_20 = local_20 + 1;
      }
      FUN_418e1628(auStack_28);
      FUN_418e1720(auStack_28,iVar2 + 0x144);
      while (iVar1 = FUN_418e163e(auStack_28), iVar1 != 0) {
        puVar7 = (undefined4 *)*local_20;
        for (; local_24 != (undefined **)0x0; local_24 = (undefined **)((int)local_24 + -1)) {
          if ((int)(puVar7[2] << 0x1f) < 0) {
            FUN_418e0b24(uVar3,*puVar7);
          }
        }
        local_20 = local_20 + 1;
      }
      FUN_418e1628(auStack_28);
    }
    return;
  default:
    goto switchD_418e2292_default;
  }
  QMetaObject::activate
            (param_1,(QMetaObject *)&QLineEdit::staticMetaObject,1,(void **)(auStack_28 + 0x18));
  return;
}
