// 功能：按规范化类型名向 Qt 元类型系统注册类型，取得信号和槽传参使用的类型编号。
// 名称：qt_metatype_id
// 地址：0x163070
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMetaTypeId<DeviceListItemData*>::qt_metatype_id() */

int QMetaTypeId<DeviceListItemData*>::qt_metatype_id(void)

{
  int iVar1;
  QByteArray aQStack_1c [8];

  DataMemoryBarrier(0x1f);
  if (qt_metatype_id()::metatype_id == 0) {
    QMetaObject::normalizedType((char *)aQStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (aQStack_1c,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<DeviceListItemData*,true>::Delete,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<DeviceListItemData*,true>::Create,
                       QtMetaTypePrivate::QMetaTypeFunctionHelper<DeviceListItemData*,true>::
                       Destruct,QtMetaTypePrivate::QMetaTypeFunctionHelper<DeviceListItemData*,true>
                                ::Construct,4,0x104,0);
    QByteArray::~QByteArray(aQStack_1c);
    DataMemoryBarrier(0x1f);
    qt_metatype_id()::metatype_id = iVar1;
  }
  return qt_metatype_id()::metatype_id;
}
