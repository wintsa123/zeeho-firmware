// 功能：构造并返回指向 vector<string> 指定位置的 insert_iterator。
// 名称：inserter<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
// 地址：0xc0578
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::insert_iterator<std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >
   std::inserter<std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >,
   __gnu_cxx::__normal_iterator<std::__cxx11::string*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > > >(std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > >&, __gnu_cxx::__normal_iterator<std::__cxx11::string*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >) */

insert_iterator<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>> *
std::
inserter<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>,__gnu_cxx::__normal_iterator<std::__cxx11::string*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
          (insert_iterator<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
           *param_1,undefined4 param_2,undefined4 param_3)

{
  insert_iterator<std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>::
  insert_iterator(param_1,param_2,param_3);
  return param_1;
}
