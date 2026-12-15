// 功能：QSequentialIterableImpl::getImpl<QList<QPoint>>：从顺序迭代器取回 QList<QPoint> 的底层数据块指针。
// 名称：getImpl<QList<QPoint>>
// 地址：0xa5e40
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::VariantData QtMetaTypePrivate::QSequentialIterableImpl::getImpl<QList<QPoint>
   >(void* const*, int, unsigned int) */

void __thiscall
QtMetaTypePrivate::QSequentialIterableImpl::getImpl<QList<QPoint>>
          (QSequentialIterableImpl *this,void **param_1,int param_2,uint param_3)

{
  undefined4 uVar1;

  uVar1 = **(undefined4 **)*param_1;
  *(uint *)(this + 8) = param_3;
  *(int *)this = param_2;
  *(undefined4 *)(this + 4) = uVar1;
  return;
}
