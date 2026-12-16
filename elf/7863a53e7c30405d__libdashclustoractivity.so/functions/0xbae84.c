// 功能：连接 Qt 信号与接收端。
// 名称：connect<void(MCUCOMModule::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>),void(CustomFunction::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>)>
// 地址：0xbae84
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMetaObject::Connection QObject::connect<void (MCUCOMModule::*)(std::vector<unsigned char,
   std::allocator<unsigned char> >), void (CustomFunction::*)(std::vector<unsigned char,
   std::allocator<unsigned char> >)>(QtPrivate::FunctionPointer<void
   (MCUCOMModule::*)(std::vector<unsigned char, std::allocator<unsigned char> >)>::Object const*,
   void (MCUCOMModule::*)(std::vector<unsigned char, std::allocator<unsigned char> >),
   QtPrivate::FunctionPointer<void (CustomFunction::*)(std::vector<unsigned char,
   std::allocator<unsigned char> >)>::Object const*, void (CustomFunction::*)(std::vector<unsigned
   char, std::allocator<unsigned char> >), Qt::ConnectionType) */

undefined4
QObject::
connect<void(MCUCOMModule::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>),void(CustomFunction::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>)>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined4 local_28;
  undefined4 uStack_24;

  iVar1 = param_8;
  local_28 = param_3;
  uStack_24 = param_4;
  if (param_8 - 2U < 2) {
    DataMemoryBarrier(0x1b);
    puVar4 = &QtPrivate::
              ConnectionTypes<QtPrivate::List<std::vector<unsigned_char,std::allocator<unsigned_char>>>,true>
              ::types()::t;
    if ((((byte)QtPrivate::
                ConnectionTypes<QtPrivate::List<std::vector<unsigned_char,std::allocator<unsigned_char>>>,true>
                ::types()::t & 1) == 0) &&
       (iVar2 = __cxa_guard_acquire(&QtPrivate::
                                     ConnectionTypes<QtPrivate::List<std::vector<unsigned_char,std::allocator<unsigned_char>>>,true>
                                     ::types()::t), iVar2 != 0)) {
      QtPrivate::
      ConnectionTypes<QtPrivate::List<std::vector<unsigned_char,std::allocator<unsigned_char>>>,true>
      ::types()::t._0_4_ =
           QMetaTypeId<std::vector<unsigned_char,std::allocator<unsigned_char>>>::qt_metatype_id();
      __cxa_guard_release(&QtPrivate::
                           ConnectionTypes<QtPrivate::List<std::vector<unsigned_char,std::allocator<unsigned_char>>>,true>
                           ::types()::t);
    }
  }
  else {
    puVar4 = (undefined8 *)0x0;
  }
  puVar3 = operator_new(0x10);
  *puVar3 = 1;
  puVar3[1] = QtPrivate::
              QSlotObject<void(CustomFunction::*)(std::vector<unsigned_char,std::allocator<unsigned_char>>),QtPrivate::List<std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
              ::impl;
  puVar3[2] = param_6;
  puVar3[3] = param_7;
  QObject::connectImpl
            (param_1,param_2,&local_28,param_5,&param_6,puVar3,iVar1,puVar4,
             &MCUCOMModule::staticMetaObject);
  return param_1;
}
