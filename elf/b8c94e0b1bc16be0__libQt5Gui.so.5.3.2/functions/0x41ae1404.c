// 功能：实现 processEnterEvent：解析输入并执行相应处理流程；调用 QGuiApplicationPrivate::processEnterEvent、FUN_41ae3b82、QEnterEvent::QEnterEvent、QCoreApplication::sendSpontaneousEvent、QEnterEvent::~QEnterEvent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：processEnterEvent
// 地址：0x41ae1404
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::processEnterEvent(QWindowSystemInterfacePrivate::EnterEvent*) */

void QGuiApplicationPrivate::processEnterEvent(EnterEvent *param_1)

{
  int iVar1;
  QObject *pQVar2;
  QEnterEvent aQStack_34 [36];

  iVar1 = FUN_41ae3b82(param_1 + 0xc);
  if ((iVar1 != 0) && (*(char *)(*(int *)(iVar1 + 4) + 0xb8) == '\0')) {
    currentMouseWindow = iVar1;
    QEnterEvent::QEnterEvent
              (aQStack_34,(QPointF *)(param_1 + 0x14),(QPointF *)(param_1 + 0x14),
               (QPointF *)(param_1 + 0x1c));
    pQVar2 = (QObject *)FUN_41ae3b82(param_1 + 0xc);
    QCoreApplication::sendSpontaneousEvent(pQVar2,(QEvent *)aQStack_34);
    QEnterEvent::~QEnterEvent(aQStack_34);
  }
  return;
}
