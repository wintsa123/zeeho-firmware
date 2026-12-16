// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::userType、QVariant::constData、QBrush::QBrush、QVariant::convert、QBrush::~QBrush，根据条件分支处理，返回处理结果。
// 名称：FUN_418cdbc2
// 地址：0x418cdbc2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QBrush * FUN_418cdbc2(QBrush *param_1,int param_2)

{
  int iVar1;
  QBrush *pQVar2;
  int iStack_14;

  iStack_14 = param_2;
  iVar1 = QVariant::userType();
  if (iVar1 == 0x42) {
    pQVar2 = (QBrush *)QVariant::constData();
    QBrush::QBrush(param_1,pQVar2);
  }
  else {
    QBrush::QBrush((QBrush *)&iStack_14);
    iVar1 = QVariant::convert(param_2,(void *)0x42);
    if (iVar1 == 0) {
      QBrush::QBrush(param_1);
    }
    else {
      QBrush::QBrush(param_1,(QBrush *)&iStack_14);
    }
    QBrush::~QBrush((QBrush *)&iStack_14);
  }
  return param_1;
}
