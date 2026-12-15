// 功能：QtMetaTypePrivate::IteratorOwner<...vector<int> 迭代器>::destroy(void**)：迭代器所有者销毁；*param_1 非空时按元素大小 4 调用 operator_delete。
// 名称：destroy
// 地址：0xf755c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::IteratorOwner<__gnu_cxx::__normal_iterator<int const*, std::vector<int,
   std::allocator<int> > > >::destroy(void**) */

void QtMetaTypePrivate::
     IteratorOwner<__gnu_cxx::__normal_iterator<int_const*,std::vector<int,std::allocator<int>>>>::
     destroy(void **param_1)

{
  if (*param_1 == (void *)0x0) {
    return;
  }
  operator_delete(*param_1,4);
  return;
}
