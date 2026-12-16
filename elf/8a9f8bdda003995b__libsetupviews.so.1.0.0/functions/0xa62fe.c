// 功能：Qt 元类型删除辅助（QList<QPoint>）：析构并释放 QList<QPoint> 对象。
// 名称：Delete
// 地址：0xa62fe
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<QPoint>, true>::Delete(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<QPoint>,true>::Delete(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  QList<QPoint>::~QList(param_1);
  operator_delete(param_1,4);
  return;
}
