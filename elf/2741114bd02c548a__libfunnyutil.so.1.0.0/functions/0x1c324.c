// 功能：实现 Destruct：处理相关业务逻辑；调用 QMap，返回处理结果。
// 名称：Destruct
// 地址：0x1c324
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QMap<QString, QVariant>, true>::Destruct(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QMap<QString,QVariant>,true>::Destruct
               (void *param_1)

{
  QMap<QString,QVariant>::~QMap(param_1);
  return;
}
