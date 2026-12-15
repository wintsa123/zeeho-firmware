// 功能：UIManagerIpml：初始化 NotifyManager。
// 名称：initNotifyManager
// 地址：0x41fa4b7c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::UIManagerIpml::initNotifyManager() */

void __thiscall spappframework::UIManagerIpml::initNotifyManager(UIManagerIpml *this)

{
  NotifyManager *this_00;
  QObject *pQVar1;
  int iVar2;

  this_00 = operator_new(0x10);
  NotifyManager::NotifyManager(this_00,(QObject *)0x0);
  pQVar1 = operator_new(0x10);
  *(NotifyManager **)(pQVar1 + 0xc) = this_00;
  *(undefined4 *)pQVar1 = 1;
  *(undefined4 *)(pQVar1 + 4) = 1;
  *(code **)(pQVar1 + 8) =
       QtSharedPointer::ExternalRefCountWithCustomDeleter<QObject,QtSharedPointer::NormalDeleter>::
       deleter;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar1,SUB41(this_00,0));
  iVar2 = *(int *)(this + 0x58);
  *(NotifyManager **)(this + 0x54) = this_00;
  *(QObject **)(this + 0x58) = pQVar1;
  if (iVar2 != 0) {
    FUN_41fa4a0c();
  }
  return;
}
