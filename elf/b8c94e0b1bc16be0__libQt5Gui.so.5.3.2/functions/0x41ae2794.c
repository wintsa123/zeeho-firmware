// 功能：QGuiApplicationPrivate：更新 FilteredScreenOrientation。
// 名称：updateFilteredScreenOrientation
// 地址：0x41ae2794
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::updateFilteredScreenOrientation(QScreen*) */

void QGuiApplicationPrivate::updateFilteredScreenOrientation(QScreen *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  QEvent aQStack_24 [24];

  uVar3 = *(uint *)(*(int *)(param_1 + 4) + 0x48);
  if (uVar3 == 0) {
    uVar3 = QScreen::primaryOrientation(param_1);
  }
  uVar2 = QScreen::orientationUpdateMask(param_1);
  uVar3 = uVar3 & uVar2;
  if ((uVar3 == 0) || (*(uint *)(*(int *)(param_1 + 4) + 0x4c) == uVar3)) {
    return;
  }
  *(uint *)(*(int *)(param_1 + 4) + 0x4c) = uVar3;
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
