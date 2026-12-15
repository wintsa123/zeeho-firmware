// 功能：返回表达式 *(int *)*param_1 == *(int *)*param_2 的值。
// 名称：equal
// 地址：0x2ca08
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::IteratorOwner<__gnu_cxx::__normal_iterator<unsigned char const*,
   std::vector<unsigned char, std::allocator<unsigned char> > > >::equal(void* const*, void* const*)
    */

bool QtMetaTypePrivate::
     IteratorOwner<__gnu_cxx::__normal_iterator<unsigned_char_const*,std::vector<unsigned_char,std::allocator<unsigned_char>>>>
     ::equal(void **param_1,void **param_2)

{
  return *(int *)*param_1 == *(int *)*param_2;
}
