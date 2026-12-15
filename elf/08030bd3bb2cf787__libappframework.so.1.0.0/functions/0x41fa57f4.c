// 功能：处理通知系统事件：事件类型为 NotifyType 时取出事件优先数据中的 NotifyEventInfo 共享指针交 NotifyManagerPrivate::notifyProcess 处理，随后释放该参数。
// 名称：customEvent
// 地址：0x41fa57f4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::NotifyManager::customEvent(QEvent*) */

void __thiscall spappframework::NotifyManager::customEvent(NotifyManager *this,QEvent *param_1)

{
  NotifyManagerPrivate *this_00;

  if (NotifyType == *(ushort *)(param_1 + 8)) {
    this_00 = *(NotifyManagerPrivate **)(this + 8);
    SysEvent::getPriData();
    if (this != (NotifyManager *)0x0) {
      NotifyManagerPrivate::notifyProcess(this_00,(NotifyEventInfo *)this);
    }
    if (param_1 != (QEvent *)0x0) {
      FUN_41fa4fe0();
    }
  }
  return;
}
