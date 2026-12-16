// 功能：内部函数：作为内部辅助例程执行数据处理；调用 reverse_iterator、FUN_0022d64c、FUN_0022d670，返回处理结果。
// 名称：FUN_0022d464
// 地址：0x22d464
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0022d464(undefined4 param_1,reverse_iterator *param_2,reverse_iterator *param_3)

{
  reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> arStack_18 [4];
  reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> arStack_14 [4];

  std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::reverse_iterator
            (arStack_18,param_2);
  std::reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::reverse_iterator
            (arStack_14,param_3);
  FUN_0022d64c();
  FUN_0022d670(param_1,arStack_18,arStack_14);
  return param_1;
}
