// 功能：实现 internalInsert：设置、写入或发送数据；调用 QWidgetLineControl::internalInsert、QObject::killTimer、QGuiApplication::styleHints、QStyleHints::passwordMaskDelay、QObject::startTimer，操作全局量 PTR_FUN_4190e338_1_41a2c154、PTR_LAB_418fe61e_1_41a2b594，根据条件分支处理，包含循环遍历。
// 名称：internalInsert
// 地址：0x4190f810
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::internalInsert(QString const&) */

void __thiscall QWidgetLineControl::internalInsert(QWidgetLineControl *this,QString *param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  QString *pQVar5;
  undefined *puVar6;
  QChar *pQVar7;
  int local_5c;
  undefined **local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined **local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;

  if (((byte)this[0x24] & 0x30) == 0x20) {
    if (*(int *)(this + 0x8c) != 0) {
      QObject::killTimer((int)this);
    }
    QGuiApplication::styleHints();
    iVar3 = QStyleHints::passwordMaskDelay();
    if (0 < iVar3) {
      uVar4 = QObject::startTimer(this,iVar3,1);
      *(undefined4 *)(this + 0x8c) = uVar4;
    }
  }
  iVar3 = FUN_418e15f2(this);
  if (iVar3 != 0) {
    local_3c = *(undefined4 *)(this + 0x7c);
    local_38 = *(undefined4 *)(this + 0x80);
    local_40 = *(undefined4 *)(this + 0x14);
    uVar1 = (ushort)local_44;
    local_44 = (undefined **)(uint)(uVar1 & 0xfff0 | 6);
    addCommand((Command *)this);
  }
  if (*(int *)(this + 0x6c) == 0) {
    if (*(int *)(this + 0x38) != *(int *)(*(int *)(this + 8) + 4)) {
      iStack_2c = *(int *)param_1;
      local_30 = *(int *)(this + 0x14);
      local_3c = *(undefined4 *)(*(int *)(this + 4) + 8);
      iStack_34 = *(int *)(iStack_2c + 4) + local_30;
      local_38 = 0xffffffff;
      local_40 = 0x11b;
      local_44 = &PTR_FUN_4190e338_1_41a2c154;
      FUN_4186dff2();
      local_40 = 0x11e;
      QAccessible::updateAccessibility((QAccessibleEvent *)&local_44);
      pQVar7 = *(QChar **)(this + 0x14);
      QString::left((int)&local_58);
      QString::insert((int)(this + 8),pQVar7,(int)((int)local_58 + (int)local_58[3]));
      FUN_4186e0ca(&local_58);
      iVar3 = 0;
      while( true ) {
        QString::left((int)&local_58);
        puVar6 = local_58[1];
        FUN_4186e0ca(&local_58);
        if ((int)puVar6 <= iVar3) break;
        uVar4 = *(undefined4 *)param_1;
        *(int *)(this + 0x14) = *(int *)(this + 0x14) + 1;
        uVar2 = FUN_4190e958(uVar4,iVar3);
        local_4c = 0xffffffff;
        local_58 = (undefined **)(CONCAT22(uVar2,(short)local_58) & 0xfffffff0 | 1);
        local_50 = 0xffffffff;
        addCommand((Command *)this);
        iVar3 = iVar3 + 1;
      }
      this[0x24] = (QWidgetLineControl)((byte)this[0x24] | 0x40);
      FUN_4190e338((QAccessibleEvent *)&local_44);
    }
  }
  else {
    iVar3 = 0;
    uVar4 = 0;
    maskString((uint)&local_5c,(QString *)this,SUB41(*(undefined4 *)(this + 0x14),0));
    local_30 = *(int *)(this + 0x14);
    local_3c = *(undefined4 *)(*(int *)(this + 4) + 8);
    iStack_34 = *(int *)(local_5c + 4) + local_30;
    local_38 = 0xffffffff;
    local_40 = 0x11b;
    iStack_2c = local_5c;
    local_44 = &PTR_FUN_4190e338_1_41a2c154;
    FUN_4186dff2();
    local_40 = 0x11e;
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_44);
    while( true ) {
      pQVar5 = *(QString **)(local_5c + 4);
      if ((int)pQVar5 <= iVar3) break;
      uVar2 = FUN_4190e958(*(undefined4 *)(this + 8),*(int *)(this + 0x14) + iVar3,pQVar5,local_5c,
                           uVar4);
      local_4c = 0xffffffff;
      local_58 = (undefined **)(CONCAT22(uVar2,(short)local_58) & 0xfffffff0 | 5);
      local_50 = 0xffffffff;
      local_54 = extraout_r1;
      addCommand((Command *)this);
      uVar2 = FUN_4190e958(local_5c,iVar3,*(int *)(this + 0x14) + iVar3);
      local_4c = 0xffffffff;
      iVar3 = iVar3 + 1;
      local_58 = (undefined **)(CONCAT22(uVar2,(short)local_58) & 0xfffffff0 | 1);
      local_50 = 0xffffffff;
      addCommand((Command *)this);
    }
    QString::replace((int)(this + 8),*(int *)(this + 0x14),pQVar5);
    *(int *)(this + 0x14) = *(int *)(local_5c + 4) + *(int *)(this + 0x14);
    local_48 = FUN_418e34e0(this);
    this[0x24] = (QWidgetLineControl)((byte)this[0x24] | 0x40);
    local_50 = *(undefined4 *)(*(int *)(this + 4) + 8);
    local_4c = 0xffffffff;
    *(undefined4 *)(this + 0x14) = local_48;
    local_58 = &PTR_LAB_418fe61e_1_41a2b594;
    local_54 = 0x11b;
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_58);
    FUN_4190e338((QAccessibleEvent *)&local_44);
    FUN_4186e0ca(&local_5c);
  }
  return;
}
