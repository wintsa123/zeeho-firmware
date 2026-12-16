// 功能：Qt 元类型析构辅助（QList<QPoint>）：在原地址调用 QList<QPoint>::~QList。
// 名称：Destruct
// 地址：0xa62fa
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<QPoint>, true>::Destruct(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<QPoint>,true>::Destruct(void *param_1)

{
  QList<QPoint>::~QList(param_1);
  return;
}
