// 功能：实现 find：查询、读取或获取所需数据；调用 QTextDocument::find、QTextCursor::isNull、QTextCursor::selectionEnd、QTextCursor::selectionStart、QRegExp::QRegExp，根据条件分支处理，返回处理结果。
// 名称：find
// 地址：0x41b2a1f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::find(QString const&, QTextCursor const&, QFlags<QTextDocument::FindFlag>) const */

undefined4
QTextDocument::find(undefined4 param_1,undefined4 param_2,undefined4 param_3,QTextCursor *param_4,
                   uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  QRegExp aQStack_24 [8];

  iVar1 = QTextCursor::isNull(param_4);
  if (iVar1 == 0) {
    if ((param_5 & 1) == 0) {
      uVar2 = QTextCursor::selectionEnd(param_4);
    }
    else {
      uVar2 = QTextCursor::selectionStart(param_4);
    }
  }
  else {
    uVar2 = 0;
  }
  QRegExp::QRegExp(aQStack_24,param_3,1,0);
  QRegExp::setPatternSyntax(aQStack_24,2);
  QRegExp::setCaseSensitivity(aQStack_24,(param_5 & 3) >> 1);
  find(param_1,param_2,aQStack_24,uVar2,param_5);
  QRegExp::~QRegExp(aQStack_24);
  return param_1;
}
