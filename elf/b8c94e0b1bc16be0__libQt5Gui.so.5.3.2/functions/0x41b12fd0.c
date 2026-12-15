// 功能：实现 boundingRect：处理相关业务逻辑；调用 QFontMetricsF::boundingRect、QFont::QFont、QStackTextEngine::QStackTextEngine、QFont::~QFont、QTextEngine::itemize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：boundingRect
// 地址：0x41b12fd0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontMetricsF::boundingRect(QString const&) const */

float __thiscall QFontMetricsF::boundingRect(QFontMetricsF *this,QString *param_1)

{
  uint in_fpscr;
  float fStack_28e8;
  undefined4 local_28d8;
  undefined4 local_28d4;
  undefined4 local_28d0;
  undefined4 local_28cc;
  QStackTextEngine aQStack_28c0 [84];
  byte local_286c;

  if (*(int *)(*(int *)param_1 + 4) == 0) {
    fStack_28e8 = 0.0;
  }
  else {
    QFont::QFont((QFont *)&local_28d8,*(QFontPrivate **)this);
    QStackTextEngine::QStackTextEngine(aQStack_28c0,param_1,(QFont *)&local_28d8);
    QFont::~QFont((QFont *)&local_28d8);
    local_286c = local_286c | 1;
    QTextEngine::itemize((QTextEngine *)aQStack_28c0);
    QTextEngine::boundingBox((int)&local_28d8,(int)aQStack_28c0);
    VectorSignedToFloat(local_28d4,(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(local_28d0,(byte)(in_fpscr >> 0x16) & 3);
    fStack_28e8 = (float)VectorSignedToFloat(local_28d8,(byte)(in_fpscr >> 0x16) & 3);
    VectorSignedToFloat(local_28cc,(byte)(in_fpscr >> 0x16) & 3);
    fStack_28e8 = fStack_28e8 * 0.015625;
    FUN_41b137ec(aQStack_28c0);
  }
  return fStack_28e8;
}
