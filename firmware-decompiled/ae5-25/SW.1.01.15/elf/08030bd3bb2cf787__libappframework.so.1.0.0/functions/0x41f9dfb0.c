// 功能：ActivityManagerImpl::stop：构造以 Activity 名为参数的 UserType 系统事件（类型 2）并通过 QCoreApplication::postEvent 异步投递给自身，返回 0。
// 名称：stop
// 地址：0x41f9dfb0
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::stop(QString const&) */

undefined4 __thiscall
spappframework::ActivityManagerImpl::stop(ActivityManagerImpl *this,QString *param_1)

{
  QEvent *pQVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  QVariant aQStack_28 [16];

  QVariant::QVariant(aQStack_28,param_1);
  local_30 = 0;
  uStack_2c = 0;
  pQVar1 = operator_new(0x30);
  SysEvent::SysEvent((SysEvent *)pQVar1,UserType,2,aQStack_28,0xffffffff,
                     (QSharedPointer<EventPrivateData> *)&local_30);
  QSharedPointer<EventPrivateData>::~QSharedPointer((QSharedPointer<EventPrivateData> *)&local_30);
  QVariant::~QVariant(aQStack_28);
  QCoreApplication::postEvent((QObject *)this,pQVar1,1);
  return 0;
}
