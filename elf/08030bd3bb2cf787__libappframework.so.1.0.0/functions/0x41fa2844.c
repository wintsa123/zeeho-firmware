// 功能：处理活动管理器自定义系统事件：事件索引 1 时从事件数据取活动名与周期调用 startActivity，索引 2 时取名称调用 stopActivity，并把返回码写回事件。
// 名称：customEvent
// 地址：0x41fa2844
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::customEvent(QEvent*) */

void __thiscall
spappframework::ActivityManagerImpl::customEvent(ActivityManagerImpl *this,QEvent *param_1)

{
  int iVar1;
  RefCount *local_2c;
  int local_28 [4];

  iVar1 = SysEvent::getEventIdx((SysEvent *)param_1);
  if (iVar1 == 1) {
    SysEvent::getPriData();
    if (local_28[0] != 0) {
      local_2c = *(RefCount **)(local_28[0] + 0x18);
      QtPrivate::RefCount::ref(local_2c);
      iVar1 = startActivity(this,(QString *)&local_2c,*(undefined4 *)(local_28[0] + 0x1c));
      SysEvent::setRetVal((SysEvent *)param_1,iVar1);
      QString::~QString((QString *)&local_2c);
    }
    QSharedPointer<EventPrivateData>::~QSharedPointer((QSharedPointer<EventPrivateData> *)local_28);
  }
  else if (iVar1 == 2) {
    SysEvent::getParameterData();
    QVariant::toString();
    iVar1 = stopActivity(this,(QString *)&local_2c);
    SysEvent::setRetVal((SysEvent *)param_1,iVar1);
    QString::~QString((QString *)&local_2c);
    QVariant::~QVariant((QVariant *)local_28);
  }
  return;
}
