// 功能：执行 Qt 元类型实例的析构处理。
// 名称：Destruct
// 地址：0x2fd48
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<BtPhonebookRecord>, true>::Destruct(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<BtPhonebookRecord>,true>::Destruct
               (void *param_1)

{
  QList<BtPhonebookRecord>::~QList(param_1);
  return;
}
