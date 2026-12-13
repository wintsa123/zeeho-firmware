// 功能：NotifyManagerPrivate：更新 DispPos。
// 名称：updateDispPos
// 地址：0x41fa5274
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::NotifyManagerPrivate::updateDispPos(QPointer<QWidget>, spappframework::NotifyPos)
    */

void __thiscall
spappframework::NotifyManagerPrivate::updateDispPos
          (undefined4 param_1,QWeakPointer<QObject> *param_2,int param_3)

{
  int iVar1;
  QPoint *pQVar2;

  iVar1 = QWeakPointer<QObject>::isNull(param_2);
  if ((iVar1 == 0) && (param_3 != 2)) {
    if (param_3 == 0) {
      pQVar2 = (QPoint *)QWeakPointer<QObject>::data(param_2);
    }
    else {
      if (param_3 != 1) {
        return;
      }
      QWeakPointer<QObject>::data(param_2);
      UIManager::getDeskTopRect();
      pQVar2 = (QPoint *)QWeakPointer<QObject>::data(param_2);
    }
    QWidget::move(pQVar2);
  }
  return;
}
