// 功能：读取 QFontMetricsF 的宽度。
// 名称：width
// 地址：0x41b12eb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetricsF::width(QString const&) const */

undefined4 __thiscall QFontMetricsF::width(QFontMetricsF *this,QString *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QFont aQStack_28d0 [8];
  QStackTextEngine aQStack_28c8 [84];
  byte local_2874;

  iVar1 = QString::indexOf(param_1,0x9c,0,1);
  if (iVar1 == -1) {
    iVar1 = *(int *)(*(int *)param_1 + 4);
  }
  QFont::QFont(aQStack_28d0,*(QFontPrivate **)this);
  QStackTextEngine::QStackTextEngine(aQStack_28c8,param_1,aQStack_28d0);
  QFont::~QFont(aQStack_28d0);
  local_2874 = local_2874 | 1;
  QTextEngine::itemize((QTextEngine *)aQStack_28c8);
  uVar2 = QTextEngine::width((QTextEngine *)aQStack_28c8,0,iVar1);
  FUN_41b137ec(aQStack_28c8);
  uVar2 = VectorSignedFixedToFloat(uVar2,0x20,6);
  return uVar2;
}
