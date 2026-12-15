// 功能：连接 Qt 信号与接收端。
// 名称：connect<void(DashTheme04::*)(QString,bool),void(StatusDataInfo::*)(QString,bool)>
// 地址：0x133210
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMetaObject::Connection QObject::connect<void (DashTheme04::*)(QString, bool), void
   (StatusDataInfo::*)(QString, bool)>(QtPrivate::FunctionPointer<void (DashTheme04::*)(QString,
   bool)>::Object const*, void (DashTheme04::*)(QString, bool), QtPrivate::FunctionPointer<void
   (StatusDataInfo::*)(QString, bool)>::Object const*, void (StatusDataInfo::*)(QString, bool),
   Qt::ConnectionType) */

undefined4
QObject::connect<void(DashTheme04::*)(QString,bool),void(StatusDataInfo::*)(QString,bool)>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 local_28;
  undefined4 uStack_24;

  iVar1 = param_8;
  if (param_8 - 2U < 2) {
    puVar3 = QtPrivate::ConnectionTypes<QtPrivate::List<QString,bool>,true>::types()::t;
  }
  else {
    puVar3 = (undefined1 *)0x0;
  }
  local_28 = param_3;
  uStack_24 = param_4;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::
              QSlotObject<void(StatusDataInfo::*)(QString,bool),QtPrivate::List<QString,bool>,void>
              ::impl;
  puVar2[2] = param_6;
  puVar2[3] = param_7;
  QObject::connectImpl
            (param_1,param_2,&local_28,param_5,&param_6,puVar2,iVar1,puVar3,
             DashTheme04::staticMetaObject);
  return param_1;
}
