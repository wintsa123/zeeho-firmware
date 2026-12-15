// 功能：返回表达式 *(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8) 的值。
// 名称：sizeImpl<QList<int>>
// 地址：0x41fee63a
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* int QtMetaTypePrivate::QSequentialIterableImpl::sizeImpl<QList<int> >(void const*) */

int QtMetaTypePrivate::QSequentialIterableImpl::sizeImpl<QList<int>>(void *param_1)

{
  return *(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8);
}
