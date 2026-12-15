// 功能：连接 Qt 信号与接收端。
// 名称：connect<void(MCUCOMModule::*)(int),void(platformtheme::*)(int)>
// 地址：0xcdc9c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMetaObject::Connection QObject::connect<void (MCUCOMModule::*)(int), void
   (platformtheme::*)(int)>(QtPrivate::FunctionPointer<void (MCUCOMModule::*)(int)>::Object const*,
   void (MCUCOMModule::*)(int), QtPrivate::FunctionPointer<void (platformtheme::*)(int)>::Object
   const*, void (platformtheme::*)(int), Qt::ConnectionType) */

undefined4
QObject::connect<void(MCUCOMModule::*)(int),void(platformtheme::*)(int)>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 local_28;
  undefined4 uStack_24;

  iVar1 = param_8;
  if (param_8 - 2U < 2) {
    puVar3 = &QtPrivate::ConnectionTypes<QtPrivate::List<int>,true>::types()::t;
  }
  else {
    puVar3 = (undefined8 *)0x0;
  }
  local_28 = param_3;
  uStack_24 = param_4;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::QSlotObject<void(platformtheme::*)(int),QtPrivate::List<int>,void>::impl;
  puVar2[2] = param_6;
  puVar2[3] = param_7;
  QObject::connectImpl
            (param_1,param_2,&local_28,param_5,&param_6,puVar2,iVar1,puVar3,
             &MCUCOMModule::staticMetaObject);
  return param_1;
}
