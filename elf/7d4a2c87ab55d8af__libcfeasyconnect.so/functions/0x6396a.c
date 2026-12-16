// 功能：QSequentialIterableImpl::atImpl<std::vector<int>>：取容器首地址与索引，调用 FUN_0006395a 计算该元素的指针并返回。
// 名称：atImpl<std::vector<int,std::allocator<int>>>
// 地址：0x6396a
// 组件：libcfeasyconnect.so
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
  FUN_0006395a(&local_c);
  return local_c;
}
