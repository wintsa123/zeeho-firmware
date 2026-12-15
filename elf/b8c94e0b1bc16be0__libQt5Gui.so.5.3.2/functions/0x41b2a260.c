// 功能：实现 find：查询、读取或获取所需数据；调用 QTextDocument::find、QTextCursor::isNull、QTextCursor::selectionEnd、QTextCursor::selectionStart，根据条件分支处理，返回处理结果。
// 名称：find
// 地址：0x41b2a260
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::find(QRegExp const&, QTextCursor const&, QFlags<QTextDocument::FindFlag>) const */

undefined4
QTextDocument::find(undefined4 param_1,undefined4 param_2,undefined4 param_3,QTextCursor *param_4,
                   uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = param_2;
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
  find(param_1,param_2,param_3,uVar2,param_5,uVar3);
  return param_1;
}
