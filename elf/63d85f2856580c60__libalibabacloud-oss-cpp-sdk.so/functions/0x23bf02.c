// 功能：实现 __equal4<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_itera…：检查条件或比较数据并返回判断结果；调用 __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string > >、__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>、inte…
// 名称：__equal4<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
// 地址：0x23bf02
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::__equal4<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >
   >(__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >) */

bool std::
     __equal4<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [2];
  integral_constant aiStack_1c [4];
  int local_18;
  int local_14;

  local_30 = param_4;
  local_2c = param_3;
  local_28 = param_2;
  local_24[0] = param_1;
  bVar2 = integral_constant::operator_cast_to_bool(aiStack_1c);
  if (bVar2) {
    local_14 = distance<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
                         (local_24[0],local_28);
    local_18 = distance<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
                         (local_2c,local_30);
    if (local_14 == local_18) {
      bVar2 = equal<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
                        (local_24[0],local_28,local_2c);
    }
    else {
      bVar2 = false;
    }
  }
  else {
    while( true ) {
      bVar2 = __gnu_cxx::operator!=((__normal_iterator *)local_24,(__normal_iterator *)&local_28);
      if ((bVar2) &&
         (bVar2 = __gnu_cxx::operator!=
                            ((__normal_iterator *)&local_2c,(__normal_iterator *)&local_30), bVar2))
      {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (!bVar2) {
        bVar2 = __gnu_cxx::operator==((__normal_iterator *)local_24,(__normal_iterator *)&local_28);
        if ((bVar2) &&
           (bVar2 = __gnu_cxx::operator==
                              ((__normal_iterator *)&local_2c,(__normal_iterator *)&local_30), bVar2
           )) {
          return true;
        }
        return false;
      }
      pcVar3 = (char *)__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator*
                                 ((__normal_iterator<char_const*,std::__cxx11::string> *)local_24);
      cVar1 = *pcVar3;
      pcVar3 = (char *)__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator*
                                 ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_2c);
      if (cVar1 != *pcVar3) break;
      __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator++
                ((__normal_iterator<char_const*,std::__cxx11::string> *)local_24);
      __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator++
                ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_2c);
    }
    bVar2 = false;
  }
  return bVar2;
}
