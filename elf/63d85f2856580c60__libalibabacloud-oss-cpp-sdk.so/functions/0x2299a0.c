// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0022972c、std::__cxx11::string::size、std::__cxx11::string::rbegin、std::__cxx11::string::begin、std::__cxx11::string::end，操作全局量 LAB_002299e6，根据条件分支处理，包含循环遍历。
// 名称：FUN_002299a0
// 地址：0x2299a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002299a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>> arStack_20 [12];

  FUN_0022972c(param_1,param_2,param_3);
  do {
    iVar2 = std::__cxx11::string::size();
    if (iVar2 == 0) {
LAB_002299e6:
      bVar1 = false;
    }
    else {
      std::__cxx11::string::rbegin();
      pcVar3 = (char *)std::
                       reverse_iterator<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>::
                       operator*(arStack_20);
      if (*pcVar3 != '=') goto LAB_002299e6;
      bVar1 = true;
    }
    if (!bVar1) {
      uVar4 = std::__cxx11::string::begin();
      uVar5 = std::__cxx11::string::end();
      uVar6 = std::__cxx11::string::begin();
      FUN_0022d36c(uVar4,uVar5,uVar6);
      return param_1;
    }
    std::__cxx11::string::pop_back();
  } while( true );
}
