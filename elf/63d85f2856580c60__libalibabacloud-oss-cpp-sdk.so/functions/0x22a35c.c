// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、std::__cxx11::string::string、std::__cxx11::string::begin、__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>、std::__cxx11::string::end，返回处理结果。
// 名称：FUN_0022a35c
// 地址：0x22a35c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_0022a35c(string *param_1,char *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  allocator aaStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18 [2];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(param_1,param_2,aaStack_28);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  local_20 = std::__cxx11::string::begin();
  __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
            ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_24,
             (__normal_iterator *)&local_20);
  uVar1 = std::__cxx11::string::begin();
  uVar2 = std::__cxx11::string::end();
  local_18[0] = FUN_0022d3d4(uVar1,uVar2);
  __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
            ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_1c,
             (__normal_iterator *)local_18);
  std::__cxx11::string::erase(param_1,local_24,local_1c);
  return param_1;
}
