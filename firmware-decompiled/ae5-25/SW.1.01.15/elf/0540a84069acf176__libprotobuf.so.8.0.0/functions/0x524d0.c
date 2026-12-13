// 功能：通过过程链接表转发对 google::protobuf::STLDeleteContainerPointers 的调用。
// 名称：STLDeleteContainerPointers<__gnu_cxx::__normal_iterator<std::__cxx11::string**,std::vector<std::__cxx11::string*,std::allocator<std::__cxx11::string*>>>>
// 地址：0x524d0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void google::protobuf::
     STLDeleteContainerPointers<__gnu_cxx::__normal_iterator<std::__cxx11::string**,std::vector<std::__cxx11::string*,std::allocator<std::__cxx11::string*>>>>
               (void)

{
  STLDeleteContainerPointers<__gnu_cxx::__normal_iterator<std::__cxx11::string**,std::vector<std::__cxx11::string*,std::allocator<std::__cxx11::string*>>>>
            ();
  return;
}
