// 功能：构造按值比较的迭代器谓词对象：保存待比较字符串引用供 find_if 使用。
// 名称：__iter_equals_val<std::__cxx11::string_const>
// 地址：0x3bb514
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string const>
   __gnu_cxx::__ops::__iter_equals_val<std::__cxx11::string const>(std::__cxx11::string const&) */

undefined4 __gnu_cxx::__ops::__iter_equals_val<std::__cxx11::string_const>(string *param_1)

{
  undefined4 local_c;

  _Iter_equals_val<std::__cxx11::string_const>::_Iter_equals_val
            ((_Iter_equals_val<std::__cxx11::string_const> *)&local_c,param_1);
  return local_c;
}
