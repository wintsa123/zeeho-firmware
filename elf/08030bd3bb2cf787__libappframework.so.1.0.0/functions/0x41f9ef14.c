// 功能：以活动名与显示周期构造活动运行信息，生成 UserType/索引 1 的 SysEvent 并投递给自身异步处理，返回 0。
// 名称：start
// 地址：0x41f9ef14
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::start(QString const&, spappframework::PRESENT_PERIOD) */

undefined4 __thiscall
spappframework::ActivityManagerImpl::start(ActivityManagerImpl *this,QString *param_1,int param_3)

{
  QDebug *pQVar1;
  activityRuningInfo *this_00;
  QEvent *pQVar2;
  int local_4c;
  activityRuningInfo *local_48;
  undefined4 *local_44;
  activityRuningInfo *local_40;
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  local_38 = 1;
  uStack_34 = 0xbc;
  local_30 = "core/activitymanager/activitymanagerimpl.cpp";
  local_2c =
  "virtual int spappframework::ActivityManagerImpl::start(const QString&, spappframework::PresentPeriod)"
  ;
  local_28 = "default";
  local_4c = param_3;
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ActivityManagerImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"start");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  QDebug::operator<<(pQVar1,local_4c);
  QDebug::~QDebug((QDebug *)&local_40);
  this_00 = operator_new(0x20);
  activityRuningInfo::activityRuningInfo(this_00,param_1,(PRESENT_PERIOD *)&local_4c);
  local_48 = this_00;
  local_44 = operator_new(0x10);
  local_44[3] = this_00;
  local_44[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<EventPrivateData,QtSharedPointer::NormalDeleter>::
                deleter;
  *local_44 = 1;
  local_44[1] = 1;
  QVariant::QVariant((QVariant *)&local_38,-1);
  local_40 = local_48;
  local_3c = local_44;
  if (local_44 != (undefined4 *)0x0) {
    FUN_41f9da68(&local_3c);
  }
  pQVar2 = operator_new(0x30);
  SysEvent::SysEvent((SysEvent *)pQVar2,UserType,1,(QVariant *)&local_38,0xffffffff,
                     (QDebug *)&local_40);
  QSharedPointer<EventPrivateData>::~QSharedPointer((QSharedPointer<EventPrivateData> *)&local_40);
  QVariant::~QVariant((QVariant *)&local_38);
  QCoreApplication::postEvent((QObject *)this,pQVar2,1);
  QSharedPointer<EventPrivateData>::~QSharedPointer((QSharedPointer<EventPrivateData> *)&local_48);
  return 0;
}
