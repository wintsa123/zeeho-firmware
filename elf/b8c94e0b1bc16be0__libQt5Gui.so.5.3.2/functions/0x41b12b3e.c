// 功能：实现 tightBoundingRect：处理相关业务逻辑；调用 QFontMetrics::tightBoundingRect、QFont::QFont、QStackTextEngine::QStackTextEngine、QFont::~QFont、QTextEngine::itemize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：tightBoundingRect
// 地址：0x41b12b3e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetrics::tightBoundingRect(QString const&) const */

QString * QFontMetrics::tightBoundingRect(QString *param_1)

{
  undefined4 *in_r1;
  QString *in_r2;
  int iVar1;
  int iVar2;
  int local_28d8;
  int local_28d4;
  int local_28d0;
  int local_28cc;
  QStackTextEngine aQStack_28c0 [84];
  byte local_286c;

  if (*(int *)(*(int *)in_r2 + 4) == 0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  }
  else {
    QFont::QFont((QFont *)&local_28d8,(QFontPrivate *)*in_r1);
    QStackTextEngine::QStackTextEngine(aQStack_28c0,in_r2,(QFont *)&local_28d8);
    QFont::~QFont((QFont *)&local_28d8);
    local_286c = local_286c | 1;
    QTextEngine::itemize((QTextEngine *)aQStack_28c0);
    QTextEngine::tightBoundingBox((int)&local_28d8,(int)aQStack_28c0);
    iVar1 = local_28d8 + 0x20 >> 6;
    iVar2 = local_28d4 + 0x20 >> 6;
    *(int *)param_1 = iVar1;
    *(int *)(param_1 + 4) = iVar2;
    *(int *)(param_1 + 8) = iVar1 + (local_28d0 + 0x20 >> 6) + -1;
    *(int *)(param_1 + 0xc) = iVar2 + (local_28cc + 0x20 >> 6) + -1;
    FUN_41b137ec(aQStack_28c0);
  }
  return param_1;
}
