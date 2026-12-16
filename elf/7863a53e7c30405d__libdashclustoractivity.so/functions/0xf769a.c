// 功能：QtMetaTypePrivate::QSequentialIterableImpl::atImpl<std::vector<int>>：取 vector 第 param_2 个元素的地址；以局部迭代器 local_c 指向 *(this) 的数据并调用 FUN_000f768a 前进后返回 local_c。
// 名称：atImpl<std::vector<int,std::allocator<int>>>
// 地址：0xf769a
// 组件：libdashclustoractivity.so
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
  FUN_000f768a(&local_c);
  return local_c;
}
