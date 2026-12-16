// 功能：返回表达式 *(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8) 的值。
// 名称：sizeImpl<QList<QPoint>>
// 地址：0xa5e50
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* int QtMetaTypePrivate::QSequentialIterableImpl::sizeImpl<QList<QPoint> >(void const*) */

int QtMetaTypePrivate::QSequentialIterableImpl::sizeImpl<QList<QPoint>>(void *param_1)

{
  return *(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8);
}
