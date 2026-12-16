// 功能：实现 inputMethodQuery：查询、读取或获取所需数据；调用 QWidgetTextControl::inputMethodQuery、QTextCursor::block、cursorRect、QVariant::QVariant、QTextCursor::charFormat，操作全局量 LAB_4190ae04、LAB_4190afbc，根据条件分支处理，包含循环遍历。
// 名称：inputMethodQuery
// 地址：0x4190adc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::inputMethodQuery(Qt::InputMethodQuery, QVariant) const */

QVariant *
QWidgetTextControl::inputMethodQuery
          (QVariant *param_1,QWidgetTextControl *param_2,uint param_3,bool *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  QTextCursor aQStack_54 [4];
  undefined4 *local_50;
  int local_4c [3];
  undefined2 *local_40 [2];
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  iVar6 = *(int *)(param_2 + 4);
  QTextCursor::block();
  if (param_3 == 0x40) goto LAB_4190ae04;
  if (param_3 < 0x41) {
    if (param_3 != 8) {
      if (param_3 < 9) {
        if (param_3 == 2) {
          cursorRect(param_2);
          local_38 = extraout_s0;
          local_34 = extraout_s1;
          local_30 = extraout_s2;
          local_2c = extraout_s3;
          ::QVariant::QVariant(param_1,(QRectF *)&local_38);
          return param_1;
        }
        if (param_3 == 4) {
          QTextCursor::charFormat();
          QTextCharFormat::font();
          QFont::operator_cast_to_QVariant((QFont *)param_1);
          QFont::~QFont((QFont *)&local_38);
          QTextFormat::~QTextFormat((QTextFormat *)local_40);
          return param_1;
        }
LAB_4190ae04:
        *(undefined4 *)(param_1 + 8) = 0x80000000;
        *(undefined4 *)param_1 = 0;
        return param_1;
      }
      if (param_3 == 0x10) {
        QTextBlock::text();
      }
      else {
        if (param_3 != 0x20) goto LAB_4190ae04;
        QTextCursor::selectedText();
      }
      ::QVariant::QVariant(param_1,(QString *)&local_38);
      FUN_4186e0ca((QString *)&local_38);
      return param_1;
    }
    iVar6 = QTextCursor::position();
  }
  else {
    if (param_3 == 0x800) {
      if ((*(uint *)(param_4 + 8) & 0x3fffffff) == 0) {
        iVar3 = 0x400;
      }
      else {
        iVar3 = ::QVariant::toInt(param_4);
      }
      iVar7 = 0;
      QTextCursor::QTextCursor(aQStack_54,(QTextCursor *)(iVar6 + 0x48));
      iVar2 = QTextCursor::position();
      iVar6 = QTextBlock::position();
      iVar2 = iVar2 - iVar6;
      iVar6 = iVar2;
      for (; iVar2 < iVar3; iVar2 = iVar2 + iVar4) {
        iVar4 = QTextCursor::blockNumber();
        QTextCursor::movePosition(aQStack_54,6,0,1,iVar6);
        iVar5 = QTextCursor::blockNumber();
        if (iVar5 == iVar4) break;
        QTextCursor::block();
        iVar4 = QTextBlock::length();
        iVar7 = iVar7 + 1;
      }
      local_50 = &QArrayData::shared_null;
      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
        QTextCursor::block();
        QTextBlock::text();
        FUN_4190e19a((QString *)&local_50,local_50[1] + *(int *)(local_4c[0] + 4) + 1);
        FUN_4190e180((QString *)&local_50);
        local_40[0] = (undefined2 *)((int)local_50 + local_50[3] + local_50[1] * 2);
        FUN_418a7754(local_4c,local_40);
        *local_40[0] = 10;
        local_40[0] = local_40[0] + 1;
        QString::resize((int)&local_50);
        FUN_4186e0ca(local_4c);
        QTextCursor::movePosition(aQStack_54,0x10,0,1);
      }
      QTextBlock::text();
      QString::mid((int)&local_38,(int)local_40);
      QString::append((QString *)&local_50);
      FUN_4186e0ca(&local_38);
      FUN_4186e0ca(local_40);
      ::QVariant::QVariant(param_1,(QString *)&local_50);
LAB_4190afbc:
      FUN_4186e0ca(&local_50);
      QTextCursor::~QTextCursor(aQStack_54);
      return param_1;
    }
    if (0x800 < param_3) {
      if (param_3 != 0x1000) goto LAB_4190ae04;
      if ((*(uint *)(param_4 + 8) & 0x3fffffff) == 0) {
        iVar3 = 0x400;
      }
      else {
        iVar3 = ::QVariant::toInt(param_4);
      }
      piVar1 = &local_38;
      QTextCursor::QTextCursor(aQStack_54,(QTextCursor *)(iVar6 + 0x48));
      QTextCursor::position();
      QTextBlock::position();
      QTextBlock::text();
      QString::mid((int)&local_50,(int)piVar1);
      while (FUN_4186e0ca(piVar1), (int)local_50[1] < iVar3) {
        iVar6 = QTextCursor::blockNumber();
        QTextCursor::movePosition(aQStack_54,0x10,0,1);
        iVar2 = QTextCursor::blockNumber();
        if (iVar2 == iVar6) break;
        piVar1 = local_4c;
        QTextCursor::block();
        QTextBlock::text();
        FUN_4190e19a((QString *)&local_50,local_50[1] + *(int *)(local_4c[0] + 4) + 1);
        FUN_4190e180((QString *)&local_50);
        iVar6 = local_50[3] + local_50[1] * 2;
        local_40[0] = (undefined2 *)((int)local_50 + iVar6 + 2);
        *(undefined2 *)((int)local_50 + iVar6) = 10;
        FUN_418a7754(piVar1,local_40);
        QString::resize((int)&local_50);
      }
      ::QVariant::QVariant(param_1,(QString *)&local_50);
      goto LAB_4190afbc;
    }
    if (param_3 != 0x80) {
      if (param_3 != 0x400) goto LAB_4190ae04;
      iVar6 = QTextCursor::position();
      goto LAB_4190af82;
    }
    iVar6 = QTextCursor::anchor();
  }
  iVar3 = QTextBlock::position();
  iVar6 = iVar6 - iVar3;
LAB_4190af82:
  ::QVariant::QVariant(param_1,iVar6);
  return param_1;
}
