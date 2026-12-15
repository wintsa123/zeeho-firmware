// 功能：调用 QScreen::orientationChanged 处理状态变化。
// 名称：reportScreenOrientationChange
// 地址：0x41ae274c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::reportScreenOrientationChange(QScreen*) */

void QGuiApplicationPrivate::reportScreenOrientationChange(QScreen *param_1)

{
  undefined4 uVar1;
  QEvent aQStack_24 [24];

  uVar1 = QScreen::orientation(param_1);
  QScreen::orientationChanged(param_1,uVar1);
  uVar1 = QScreen::orientation(param_1);
  QScreenOrientationChangeEvent::QScreenOrientationChangeEvent
            ((QScreenOrientationChangeEvent *)aQStack_24,param_1,uVar1);
  QCoreApplication::sendEvent(QCoreApplication::self,aQStack_24);
  QScreenOrientationChangeEvent::~QScreenOrientationChangeEvent
            ((QScreenOrientationChangeEvent *)aQStack_24);
  return;
}
