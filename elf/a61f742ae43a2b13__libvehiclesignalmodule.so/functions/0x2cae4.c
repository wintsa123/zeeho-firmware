// 功能：返回 std::vector<unsigned char> 第 param_2 个元素的地址，供 QSequentialIterableImpl::at 回调使用。
// 名称：atImpl<std::vector<unsigned_char,std::allocator<unsigned_char>>>
// 地址：0x2cae4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* void const* QtMetaTypePrivate::QSequentialIterableImpl::atImpl<std::vector<unsigned char,
   std::allocator<unsigned char> > >(void const*, int) */

void * __thiscall
QtMetaTypePrivate::QSequentialIterableImpl::
atImpl<std::vector<unsigned_char,std::allocator<unsigned_char>>>
          (QSequentialIterableImpl *this,void *param_1,int param_2)

{
  void *local_c;
  int iStack_8;

  local_c = *(void **)this;
  iStack_8 = param_2;
  FUN_0002cad6(&local_c);
  return local_c;
}
