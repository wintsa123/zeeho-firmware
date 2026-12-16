// 功能：释放 Qt 元类型实例的存储。
// 名称：Delete
// 地址：0x162fea
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<DeviceListItemData*, true>::Delete(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<DeviceListItemData*,true>::Delete(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  operator_delete(param_1,4);
  return;
}
