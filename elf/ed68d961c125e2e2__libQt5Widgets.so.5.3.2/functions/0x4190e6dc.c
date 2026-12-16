// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::userType、QVariant::constData、QTextFormat::QTextFormat、QVariant::convert、QTextFormat::~QTextFormat，根据条件分支处理，返回处理结果。
// 名称：FUN_4190e6dc
// 地址：0x4190e6dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QTextFormat * FUN_4190e6dc(QTextFormat *param_1,int param_2)

{
  int iVar1;
  QTextFormat *pQVar2;
  QTextFormat *pQStack_18;
  int iStack_14;

  pQStack_18 = param_1;
  iStack_14 = param_2;
  iVar1 = QVariant::userType();
  if (iVar1 == 0x4e) {
    pQVar2 = (QTextFormat *)QVariant::constData();
    QTextFormat::QTextFormat(param_1,pQVar2);
  }
  else {
    QTextFormat::QTextFormat((QTextFormat *)&pQStack_18);
    iVar1 = QVariant::convert(param_2,(void *)0x4e);
    if (iVar1 == 0) {
      QTextFormat::QTextFormat(param_1);
    }
    else {
      QTextFormat::QTextFormat(param_1,(QTextFormat *)&pQStack_18);
    }
    QTextFormat::~QTextFormat((QTextFormat *)&pQStack_18);
  }
  return param_1;
}
