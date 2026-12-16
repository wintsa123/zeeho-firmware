// 功能：__niter_wrap 对 insert_iterator<vector<string>>：把容器指针与迭代器字段写入输出对象并返回该迭代器。
// 名称：__niter_wrap<std::insert_iterator<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
// 地址：0xca294
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::insert_iterator<std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >
   std::__niter_wrap<std::insert_iterator<std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >
   >(std::insert_iterator<std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >
   > const&, std::insert_iterator<std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >) */

undefined4 *
std::
__niter_wrap<std::insert_iterator<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = param_3;
  param_1[1] = param_4;
  return param_1;
}
