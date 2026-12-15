// 功能：元类型注册辅助：对 _tStrInfo_SetIt4 做 normalizedType 并调用 QMetaType::registerNormalizedType 注册（大小 0x13、flags 3），返回注册类型 id；用于 Qt 信号槽跨线程/队列传递该结构体。
// 名称：FUN_0013e8cc
// 地址：0x13e8cc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0013e8cc(void)

{
  undefined4 uVar1;
  QByteArray aQStack_14 [8];

  QMetaObject::normalizedType((char *)aQStack_14);
  uVar1 = QMetaType::registerNormalizedType
                    (aQStack_14,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt4,true>::Delete,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt4,true>::Create,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt4,true>::Destruct,
                     QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt4,true>::Construct,
                     0x13,3,0);
  QByteArray::~QByteArray(aQStack_14);
  return uVar1;
}
