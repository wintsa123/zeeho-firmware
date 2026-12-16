// 功能：调用 operator_new 分配对象存储空间。
// 名称：moveToBeginImpl<std::vector<int,std::allocator<int>>>
// 地址：0xf76b6
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* void QtMetaTypePrivate::QSequentialIterableImpl::moveToBeginImpl<std::vector<int,
   std::allocator<int> > >(void const*, void**) */

void QtMetaTypePrivate::QSequentialIterableImpl::
     moveToBeginImpl<std::vector<int,std::allocator<int>>>(void *param_1,void **param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)param_1;
  puVar1 = operator_new(4);
  *puVar1 = uVar2;
  *param_2 = puVar1;
  return;
}
