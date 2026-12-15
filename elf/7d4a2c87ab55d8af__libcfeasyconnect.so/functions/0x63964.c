// 功能：将调用转交给 FUN_0006395a。
// 名称：advance
// 地址：0x63964
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::IteratorOwner<__gnu_cxx::__normal_iterator<int const*, std::vector<int,
   std::allocator<int> > > >::advance(void**, int) */

void QtMetaTypePrivate::
     IteratorOwner<__gnu_cxx::__normal_iterator<int_const*,std::vector<int,std::allocator<int>>>>::
     advance(void **param_1,int param_2)

{
  FUN_0006395a(*param_1);
  return;
}
