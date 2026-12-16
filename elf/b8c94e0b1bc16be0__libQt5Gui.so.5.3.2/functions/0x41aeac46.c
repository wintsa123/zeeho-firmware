// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QInputMethodQueryEvent::QInputMethodQueryEvent、QCoreApplication::sendEvent、QInputMethodQueryEvent::value、QVariant::toBool、QVariant::~QVariant，根据条件分支处理，返回处理结果。
// 名称：FUN_41aeac46
// 地址：0x41aeac46
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41aeac46(undefined4 param_1,QObject *param_2)

{
  undefined4 uVar1;
  QVariant aQStack_38 [20];
  QEvent aQStack_24 [20];

  uVar1 = 0;
  if (param_2 != (QObject *)0x0) {
    QInputMethodQueryEvent::QInputMethodQueryEvent((QInputMethodQueryEvent *)aQStack_24,1);
    QCoreApplication::sendEvent(param_2,aQStack_24);
    QInputMethodQueryEvent::value(aQStack_38,aQStack_24,1);
    uVar1 = QVariant::toBool();
    QVariant::~QVariant(aQStack_38);
    QInputMethodQueryEvent::~QInputMethodQueryEvent((QInputMethodQueryEvent *)aQStack_24);
  }
  return uVar1;
}
