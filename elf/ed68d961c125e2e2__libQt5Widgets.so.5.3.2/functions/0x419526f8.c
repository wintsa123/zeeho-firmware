// 功能：QStyledItemDelegate：过滤 Qt 事件。
// 名称：eventFilter
// 地址：0x419526f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyledItemDelegate::eventFilter(QObject*, QEvent*) */

uint __thiscall
QStyledItemDelegate::eventFilter(QStyledItemDelegate *this,QObject *param_1,QEvent *param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  QObject *pQVar4;
  uint uVar5;
  undefined4 uVar6;
  QWidget *local_74;
  QWidget **local_70;
  char *local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int iStack_28;
  int local_24;

  if (param_1 == (QObject *)0x0) {
    return 0;
  }
  uVar5 = *(byte *)(*(int *)(param_1 + 4) + 0x10) & 1;
  if ((*(byte *)(*(int *)(param_1 + 4) + 0x10) & 1) == 0) {
    return 0;
  }
  sVar1 = *(short *)(param_2 + 8);
  uVar6 = *(undefined4 *)(this + 4);
  local_74 = (QWidget *)param_1;
  if (sVar1 == 6) {
    switch(*(undefined4 *)(param_2 + 0x18)) {
    case 0x1000000:
      QAbstractItemDelegate::closeEditor((QAbstractItemDelegate *)this,param_1,4);
      return uVar5;
    case 0x1000001:
      uVar2 = FUN_41952698(uVar6);
      if (uVar2 == 0) {
        return uVar5;
      }
      QAbstractItemDelegate::commitData((QAbstractItemDelegate *)this,local_74);
      uVar6 = 1;
      break;
    case 0x1000002:
      uVar2 = FUN_41952698(uVar6);
      if (uVar2 == 0) {
        return uVar5;
      }
      QAbstractItemDelegate::commitData((QAbstractItemDelegate *)this,local_74);
      uVar6 = 2;
      break;
    default:
      return 0;
    case 0x1000004:
    case 0x1000005:
      iVar3 = QMetaObject::cast((QObject *)&QTextEdit::staticMetaObject);
      if (iVar3 != 0) {
        return 0;
      }
      local_68 = QMetaObject::cast((QObject *)&QPlainTextEdit::staticMetaObject);
      if (local_68 != 0) {
        return 0;
      }
      iVar3 = FUN_41952698(uVar6,local_74);
      if (iVar3 == 0) {
        return uVar5;
      }
      local_70 = &local_74;
      local_6c = "QWidget*";
      local_64 = local_68;
      local_60 = local_68;
      local_5c = local_68;
      local_58 = local_68;
      local_54 = local_68;
      local_50 = local_68;
      local_4c = local_68;
      local_48 = local_68;
      local_44 = local_68;
      local_40 = local_68;
      local_3c = local_68;
      local_38 = local_68;
      local_34 = local_68;
      local_30 = local_68;
      local_2c = local_68;
      iStack_28 = local_68;
      local_24 = local_68;
      QMetaObject::invokeMethod
                (this,"_q_commitDataAndCloseEditor",2,0,0,local_70,"QWidget*",0,0,0,0,0,0,0,0,0,0,0,
                 0,0,0,0,0,0,0);
      return 0;
    }
    QAbstractItemDelegate::closeEditor((QAbstractItemDelegate *)this,local_74,uVar6);
    return uVar2;
  }
  if (sVar1 != 9) {
    if (sVar1 != 0x12) {
      if (sVar1 != 0x33) {
        return 0;
      }
      if (*(int *)(param_2 + 0x18) == 0x1000000) {
        param_2[10] = (QEvent)((byte)param_2[10] | 4);
        return uVar5;
      }
      return 0;
    }
    if (-1 < *(int *)(*(int *)(param_1 + 0x14) + 8) << 0x1f) {
      return 0;
    }
  }
  iVar3 = QWidget::isActiveWindow((QWidget *)param_1);
  if ((iVar3 != 0) &&
     (pQVar4 = (QObject *)QApplication::focusWidget(), local_74 == (QWidget *)pQVar4)) {
    return 0;
  }
  for (pQVar4 = (QObject *)QApplication::focusWidget(); pQVar4 != (QObject *)0x0;
      pQVar4 = *(QObject **)(*(int *)(pQVar4 + 4) + 8)) {
    if (local_74 == (QWidget *)pQVar4) {
      return 0;
    }
  }
  iVar3 = (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x2c))();
  if ((iVar3 != 0) && (iVar3 = QPlatformDrag::currentDrag(), iVar3 != 0)) {
    return 0;
  }
  iVar3 = FUN_41952698(uVar6,local_74);
  if (iVar3 != 0) {
    QAbstractItemDelegate::commitData((QAbstractItemDelegate *)this,local_74);
  }
  QAbstractItemDelegate::closeEditor((QAbstractItemDelegate *)this,local_74,0);
  return 0;
}
