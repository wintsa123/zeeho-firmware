// 功能：内部函数：作为内部辅助例程执行数据处理；调用 reverse_iterator、std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>>、FUN_0022d84e。
// 名称：FUN_0022d5b4
// 地址：0x22d5b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0022d5b4(undefined4 param_1,reverse_iterator *param_2,reverse_iterator *param_3,
            undefined1 param_4)

{
  reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> arStack_1c [4];
  reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> arStack_18 [12];

  std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::reverse_iterator
            (arStack_1c,param_2);
  std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::reverse_iterator
            (arStack_18,param_3);
  std::
  __iterator_category<std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>>
            (param_2);
  FUN_0022d84e(param_1,arStack_1c,arStack_18,param_4);
  return param_1;
}
