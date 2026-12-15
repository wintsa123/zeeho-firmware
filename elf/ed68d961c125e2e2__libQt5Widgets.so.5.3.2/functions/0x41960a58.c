// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::userType、QVariant::constData、QCursor::QCursor、QVariant::convert、QCursor::~QCursor，根据条件分支处理，返回处理结果。
// 名称：FUN_41960a58
// 地址：0x41960a58
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QCursor * FUN_41960a58(QCursor *param_1,int param_2)

{
  int iVar1;
  QCursor *pQVar2;
  int iStack_14;

  iStack_14 = param_2;
  iVar1 = QVariant::userType();
  if (iVar1 == 0x4a) {
    pQVar2 = (QCursor *)QVariant::constData();
    QCursor::QCursor(param_1,pQVar2);
  }
  else {
    QCursor::QCursor((QCursor *)&iStack_14);
    iVar1 = QVariant::convert(param_2,(void *)0x4a);
    if (iVar1 == 0) {
      QCursor::QCursor(param_1);
    }
    else {
      QCursor::QCursor(param_1,(QCursor *)&iStack_14);
    }
    QCursor::~QCursor((QCursor *)&iStack_14);
  }
  return param_1;
}
