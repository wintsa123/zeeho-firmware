// 功能：向活动投递系统事件：事件为空返回 -1；BaseType 事件投递给 this+0x3c 的通用对象，其他类型按当前活动名查活动并经属性取 UI 对象后投递，UI 为空时告警返回 -1。
// 名称：postEvent
// 地址：0x41fa1cdc
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::postEvent(int, QSharedPointer<SysEvent>) */

undefined4 __thiscall
spappframework::ActivityManagerImpl::postEvent
          (ActivityManagerImpl *this,undefined4 param_2,int *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  SysEvent *pSVar3;
  QObject *pQVar4;
  QDebug *pQVar5;
  uint uVar6;
  int *local_48 [2];
  QSharedPointer<EventPrivateData> aQStack_40 [8];
  int *local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  if (*param_3 == 0) {
    return 0xffffffff;
  }
  getCurActivityName(this);
  getActivityByName((QString *)local_48);
  uVar6 = (uint)*(ushort *)((SysEvent *)*param_3 + 8);
  if (BaseType == uVar6) {
    uVar2 = SysEvent::getEventIdx((SysEvent *)*param_3);
    SysEvent::getParameterData();
    SysEvent::getPriData();
    pSVar3 = operator_new(0x30);
    SysEvent::SysEvent(pSVar3,uVar6,uVar2,(QVariant *)&local_38,0xffffffff,aQStack_40);
    QSharedPointer<EventPrivateData>::~QSharedPointer(aQStack_40);
    QVariant::~QVariant((QVariant *)&local_38);
    pQVar4 = *(QObject **)(this + 0x3c);
LAB_41fa1d5a:
    QCoreApplication::postEvent(pQVar4,(QEvent *)pSVar3,0);
  }
  else {
    if (local_48[0] == (int *)0x0) {
      uVar2 = 0xffffffff;
      goto LAB_41fa1e28;
    }
    (**(code **)(*local_48[0] + 0x18))
              ((QSharedPointer<spappframework::ActivityProperty> *)&local_38);
    pQVar4 = (QObject *)(**(code **)(*local_38 + 0x14))();
    QSharedPointer<spappframework::ActivityProperty>::~QSharedPointer
              ((QSharedPointer<spappframework::ActivityProperty> *)&local_38);
    if (pQVar4 != (QObject *)0x0) {
      uVar1 = *(undefined2 *)((SysEvent *)*param_3 + 8);
      uVar2 = SysEvent::getEventIdx((SysEvent *)*param_3);
      SysEvent::getParameterData();
      SysEvent::getPriData();
      pSVar3 = operator_new(0x30);
      SysEvent::SysEvent(pSVar3,uVar1,uVar2,
                         (QSharedPointer<spappframework::ActivityProperty> *)&local_38,0xffffffff,
                         aQStack_40);
      QSharedPointer<EventPrivateData>::~QSharedPointer(aQStack_40);
      QVariant::~QVariant((QVariant *)&local_38);
      goto LAB_41fa1d5a;
    }
    local_38 = (int *)0x1;
    uStack_34 = 0xe5;
    local_30 = "core/activitymanager/activitymanagerimpl.cpp";
    local_2c = "int spappframework::ActivityManagerImpl::postEvent(int, QSharedPointer<SysEvent>)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[Warning]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[ActivityManagerImpl]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"line:");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0xe5);
    QDebug::operator<<(pQVar5,"poset event,cur obj is Null,do nothing");
    QDebug::~QDebug((QDebug *)aQStack_40);
  }
  uVar2 = 0;
LAB_41fa1e28:
  QSharedPointer<spappframework::Activity>::~QSharedPointer
            ((QSharedPointer<spappframework::Activity> *)local_48);
  return uVar2;
}
