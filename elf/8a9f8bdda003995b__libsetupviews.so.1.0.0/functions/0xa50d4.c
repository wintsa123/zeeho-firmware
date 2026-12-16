// 功能：QSequentialIterableImpl::atImpl<QList<int>>：按索引取出 QList<int> 的元素并封装为 QVariant 返回。
// 名称：atImpl<QList<int>>
// 地址：0xa50d4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* void const* QtMetaTypePrivate::QSequentialIterableImpl::atImpl<QList<int> >(void const*, int) */

void * __thiscall
QtMetaTypePrivate::QSequentialIterableImpl::atImpl<QList<int>>
          (QSequentialIterableImpl *this,void *param_1,int param_2)

{
  void *local_c;
  int iStack_8;

  local_c = (void *)(*(int *)this + 0x10 + *(int *)(*(int *)this + 8) * 4);
  iStack_8 = param_2;
  FUN_000a50c4(&local_c);
  return local_c;
}
