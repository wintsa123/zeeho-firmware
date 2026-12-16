// 功能：调用 operator_new 分配对象存储空间。
// 名称：moveToBeginImpl<QList<int>>
// 地址：0xa50f2
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* void QtMetaTypePrivate::QSequentialIterableImpl::moveToBeginImpl<QList<int> >(void const*,
   void**) */

void QtMetaTypePrivate::QSequentialIterableImpl::moveToBeginImpl<QList<int>>
               (void *param_1,void **param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)param_1;
  iVar3 = *(int *)(iVar2 + 8);
  piVar1 = operator_new(4);
  *piVar1 = iVar2 + 0x10 + iVar3 * 4;
  *param_2 = piVar1;
  return;
}
