// 功能：返回 std::vector<int> 第 param_2 个元素的地址，供 QSequentialIterableImpl::at 回调使用。
// 名称：atImpl<std::vector<int,std::allocator<int>>>
// 地址：0x2cac2
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* void const* QtMetaTypePrivate::QSequentialIterableImpl::atImpl<std::vector<int,
   std::allocator<int> > >(void const*, int) */

void * __thiscall
QtMetaTypePrivate::QSequentialIterableImpl::atImpl<std::vector<int,std::allocator<int>>>
          (QSequentialIterableImpl *this,void *param_1,int param_2)

{
  void *local_c;
  int iStack_8;

  local_c = *(void **)this;
  iStack_8 = param_2;
  FUN_0002cab2(&local_c);
  return local_c;
}
