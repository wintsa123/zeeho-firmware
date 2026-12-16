// 功能：QSequentialIterableImpl::atImpl 对 QList<QString> 的特化：由容器首地址加索引取元素地址，经 FUN_000ba09c 偏移后返回。
// 名称：atImpl<QList<QString>>
// 地址：0xba0ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* void const* QtMetaTypePrivate::QSequentialIterableImpl::atImpl<QList<QString> >(void const*, int)
    */

void * __thiscall
QtMetaTypePrivate::QSequentialIterableImpl::atImpl<QList<QString>>
          (QSequentialIterableImpl *this,void *param_1,int param_2)

{
  void *local_c;
  int iStack_8;

  local_c = (void *)(*(int *)this + 0x10 + *(int *)(*(int *)this + 8) * 4);
  iStack_8 = param_2;
  FUN_000ba09c(&local_c);
  return local_c;
}
