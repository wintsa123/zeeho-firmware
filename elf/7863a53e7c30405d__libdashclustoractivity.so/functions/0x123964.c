// 功能：连接 Qt 信号与接收端。
// 名称：connect<void(Api_BtPhone::*)(QList<BtPhoneHistoryRecord>),void(CallInfo::*)(QList<BtPhoneHistoryRecord>)>
// 地址：0x123964
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMetaObject::Connection QObject::connect<void (Api_BtPhone::*)(QList<BtPhoneHistoryRecord>), void
   (CallInfo::*)(QList<BtPhoneHistoryRecord>)>(QtPrivate::FunctionPointer<void
   (Api_BtPhone::*)(QList<BtPhoneHistoryRecord>)>::Object const*, void
   (Api_BtPhone::*)(QList<BtPhoneHistoryRecord>), QtPrivate::FunctionPointer<void
   (CallInfo::*)(QList<BtPhoneHistoryRecord>)>::Object const*, void
   (CallInfo::*)(QList<BtPhoneHistoryRecord>), Qt::ConnectionType) */

undefined4
QObject::
connect<void(Api_BtPhone::*)(QList<BtPhoneHistoryRecord>),void(CallInfo::*)(QList<BtPhoneHistoryRecord>)>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_20 = param_3;
  uStack_1c = param_4;
  puVar1 = operator_new(0x10);
  *puVar1 = 1;
  puVar1[1] = QtPrivate::
              QSlotObject<void(CallInfo::*)(QList<BtPhoneHistoryRecord>),QtPrivate::List<QList<BtPhoneHistoryRecord>>,void>
              ::impl;
  puVar1[2] = param_6;
  puVar1[3] = param_7;
  QObject::connectImpl
            (param_1,param_2,&local_20,param_5,&param_6,puVar1,param_8,0,
             &Api_BtPhone::staticMetaObject);
  return param_1;
}
