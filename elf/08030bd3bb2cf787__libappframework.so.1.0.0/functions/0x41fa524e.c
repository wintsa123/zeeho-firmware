// 功能：NotifyManagerPrivate：更新 NotifyLayer。
// 名称：updateNotifyLayer
// 地址：0x41fa524e
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::NotifyManagerPrivate::updateNotifyLayer(QPointer<QWidget>, spappframework::NType)
    */

void spappframework::NotifyManagerPrivate::updateNotifyLayer
               (undefined4 param_1,QWeakPointer<QObject> *param_2)

{
  int iVar1;
  QWidget *pQVar2;

  iVar1 = QWeakPointer<QObject>::isNull(param_2);
  if (iVar1 == 0) {
    UIManager::getUIHerarchy((UIManager *)0x2);
    pQVar2 = (QWidget *)QWeakPointer<QObject>::data(param_2);
    QWidget::stackUnder(pQVar2);
    return;
  }
  return;
}
