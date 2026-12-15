// 功能：实现 find：查询、读取或获取所需数据；调用 QTextDocument::find、QRegExp::isEmpty、QTextCursor::QTextCursor、FUN_41b2742e、QTextBlock::position，操作全局量 LAB_41b2a13c、LAB_41b2a144，根据条件分支处理，包含循环遍历。
// 名称：find
// 地址：0x41b2a0be
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::find(QRegExp const&, int, QFlags<QTextDocument::FindFlag>) const */

QTextCursor *
QTextDocument::find(QTextCursor *param_1,int param_2,undefined4 param_3,int param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  QTextCursor aQStack_34 [4];
  int local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;

  iVar3 = *(int *)(param_2 + 4);
  iVar1 = QRegExp::isEmpty();
  if ((iVar1 != 0) || (((param_5 & 1) != 0 && (param_4 = param_4 + -1, param_4 < 0)))) {
    QTextCursor::QTextCursor(param_1);
    return param_1;
  }
  QTextCursor::QTextCursor(aQStack_34);
  local_2c = FUN_41b2742e(iVar3 + 0x9c,param_4,0);
  local_30 = iVar3;
  if ((param_5 & 1) == 0) {
    iVar1 = QTextBlock::position((QTextBlock *)&local_30);
    uVar2 = param_4 - iVar1 & ~(param_4 - iVar1 >> 0x1f);
    while (iVar1 = QTextBlock::isValid((QTextBlock *)&local_30), iVar1 != 0) {
      iVar1 = FUN_41b28dec((QTextBlock *)&local_30,param_3,uVar2,param_5,aQStack_34);
      if (iVar1 != 0) goto LAB_41b2a13c;
      QTextBlock::next();
      local_30 = local_28;
      local_2c = local_24;
      uVar2 = 0;
    }
  }
  else {
    iVar1 = QTextBlock::position((QTextBlock *)&local_30);
    param_4 = param_4 - iVar1;
    while (iVar1 = QTextBlock::isValid((QTextBlock *)&local_30), iVar1 != 0) {
      iVar1 = FUN_41b28dec((QTextBlock *)&local_30,param_3,param_4,param_5,aQStack_34);
      if (iVar1 != 0) goto LAB_41b2a13c;
      QTextBlock::previous();
      local_30 = local_28;
      local_2c = local_24;
      param_4 = QTextBlock::length((QTextBlock *)&local_30);
      param_4 = param_4 + -1;
    }
  }
  QTextCursor::QTextCursor(param_1);
LAB_41b2a144:
  QTextCursor::~QTextCursor(aQStack_34);
  return param_1;
LAB_41b2a13c:
  QTextCursor::QTextCursor(param_1,aQStack_34);
  goto LAB_41b2a144;
}
