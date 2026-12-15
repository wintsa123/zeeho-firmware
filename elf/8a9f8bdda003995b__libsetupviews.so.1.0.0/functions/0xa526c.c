// 功能：Qt 元类型删除辅助（QList<int>）：析构 QList<int> 后释放其内存。
// 名称：Delete
// 地址：0xa526c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<int>, true>::Delete(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QList<int>,true>::Delete(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  QList<int>::~QList(param_1);
  operator_delete(param_1,4);
  return;
}
