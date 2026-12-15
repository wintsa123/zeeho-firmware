// 功能：实现 STLDeleteContainerPointers<__gnu_cxx::__normal_iterator<std::__cxx11::string**,std::vector<std::_…：清理、释放相关资源或注销对象；调用 std::allocator<std::__cxx11::string*> > > >、std::allocator<std::__cxx11::string*>>>>、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：STLDeleteContainerPointers<__gnu_cxx::__normal_iterator<std::__cxx11::string**,std::vector<std::__cxx11::string*,std::allocator<std::__cxx11::string*>>>>
// 地址：0x6d3f8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* void
   google::protobuf::STLDeleteContainerPointers<__gnu_cxx::__normal_iterator<std::__cxx11::string**,
   std::vector<std::__cxx11::string*, std::allocator<std::__cxx11::string*> > >
   >(__gnu_cxx::__normal_iterator<std::__cxx11::string**, std::vector<std::__cxx11::string*,
   std::allocator<std::__cxx11::string*> > >, __gnu_cxx::__normal_iterator<std::__cxx11::string**,
   std::vector<std::__cxx11::string*, std::allocator<std::__cxx11::string*> > >) */

void google::protobuf::
     STLDeleteContainerPointers<__gnu_cxx::__normal_iterator<std::__cxx11::string**,std::vector<std::__cxx11::string*,std::allocator<std::__cxx11::string*>>>>
               (undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  if (param_2 == param_1) {
    return;
  }
  do {
    puVar1 = param_1 + 1;
    param_1 = (undefined4 *)*param_1;
    if (param_1 != (undefined4 *)0x0) {
      if ((undefined4 *)*param_1 != param_1 + 2) {
        operator_delete((undefined4 *)*param_1);
      }
      operator_delete(param_1,0x18);
    }
    param_1 = puVar1;
  } while (param_2 != puVar1);
  return;
}
