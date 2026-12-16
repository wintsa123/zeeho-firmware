// 功能：实现 processFileOpenEvent：解析输入并执行相应处理流程；调用 QGuiApplicationPrivate::processFileOpenEvent、QUrl::isEmpty、QFileOpenEvent::QFileOpenEvent、QCoreApplication::sendSpontaneousEvent、QFileOpenEvent::~QFileOpenEvent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：processFileOpenEvent
// 地址：0x41ae164c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::processFileOpenEvent(QWindowSystemInterfacePrivate::FileOpenEvent*) */

void QGuiApplicationPrivate::processFileOpenEvent(FileOpenEvent *param_1)

{
  int iVar1;
  QFileOpenEvent aQStack_24 [24];

  iVar1 = QUrl::isEmpty();
  if (iVar1 == 0) {
    QFileOpenEvent::QFileOpenEvent(aQStack_24,(QUrl *)(param_1 + 0xc));
    QCoreApplication::sendSpontaneousEvent(QCoreApplication::self,(QEvent *)aQStack_24);
    QFileOpenEvent::~QFileOpenEvent(aQStack_24);
  }
  return;
}
