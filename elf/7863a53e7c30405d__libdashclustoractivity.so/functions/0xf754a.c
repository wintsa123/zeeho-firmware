// 功能：调用 operator_new 分配对象存储空间。
// 名称：moveToEndImpl<std::vector<int,std::allocator<int>>>
// 地址：0xf754a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* void QtMetaTypePrivate::QSequentialIterableImpl::moveToEndImpl<std::vector<int,
   std::allocator<int> > >(void const*, void**) */

void QtMetaTypePrivate::QSequentialIterableImpl::moveToEndImpl<std::vector<int,std::allocator<int>>>
               (void *param_1,void **param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)((int)param_1 + 4);
  puVar1 = operator_new(4);
  *puVar1 = uVar2;
  *param_2 = puVar1;
  return;
}
