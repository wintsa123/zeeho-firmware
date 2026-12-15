// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001bf628、FUN_001c2f60、FUN_001bf65c、std::__cxx11::string::begin、std::__cxx11::string::end，操作全局量 LAB_001c3186，根据条件分支处理，包含循环遍历。
// 名称：FUN_001c3080
// 地址：0x1c3080
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c3080(int param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  ostream *poVar4;
  undefined4 local_40;
  string asStack_3c [24];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  string *local_14;

  if ((*(int *)(param_1 + 0x48) != 0) && (cVar1 = FUN_001bf628(param_2,0), cVar1 == '\x01')) {
    if ((*(byte *)(param_1 + 0x94) & 3) >> 1 != 1) {
      FUN_001c2f60(param_1);
    }
    FUN_001bf65c(asStack_3c,param_2,0);
    local_14 = asStack_3c;
    local_40 = std::__cxx11::string::begin();
    while( true ) {
      local_24 = std::__cxx11::string::end();
      bVar2 = __gnu_cxx::operator!=((__normal_iterator *)&local_40,(__normal_iterator *)&local_24);
      if (!bVar2) break;
      poVar4 = *(ostream **)(param_1 + 4);
      pcVar3 = (char *)__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator*
                                 ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_40);
      std::operator<<(poVar4,*pcVar3);
      pcVar3 = (char *)__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator*
                                 ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_40);
      if (*pcVar3 == '\n') {
        local_20 = __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator+
                             ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_40,1);
        local_1c = std::__cxx11::string::end();
        bVar2 = __gnu_cxx::operator!=((__normal_iterator *)&local_20,(__normal_iterator *)&local_1c)
        ;
        if (!bVar2) goto LAB_001c3186;
        local_18 = __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator+
                             ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_40,1);
        pcVar3 = (char *)__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator*
                                   ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_18
                                   );
        if (*pcVar3 != '/') goto LAB_001c3186;
        bVar2 = true;
      }
      else {
LAB_001c3186:
        bVar2 = false;
      }
      if (bVar2) {
        std::operator<<(*(ostream **)(param_1 + 4),(string *)(param_1 + 0x14));
      }
      __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator++
                ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_40);
    }
    *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) & 0xfd;
    std::__cxx11::string::~string(asStack_3c);
  }
  return;
}
