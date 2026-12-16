// 功能：实现 __equal4<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_itera…：检查条件或比较数据并返回判断结果；调用 _M_apply、lambda、_lambda、integral_constant::operator_cast_to_bool、__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>，根据条件分支…
// 名称：__equal4<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__detail::_Backref_matcher<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__cxx11::regex_traits<char>>::_M_apply(__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>)::{lambda(char,char)#1}>
// 地址：0x23c014
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::__equal4<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::__detail::_Backref_matcher<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::__cxx11::regex_traits<char> >::_M_apply(__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >)::{lambda(char,
   char)#1}>(__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::__detail::_Backref_matcher<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::__cxx11::regex_traits<char> >::_M_apply(__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >)::{lambda(char, char)#1}) */

bool std::
     __equal4<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__detail::_Backref_matcher<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__cxx11::regex_traits<char>>::_M_apply(__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>)::_lambda(char,char)_1_>
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  char cVar2;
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
  bVar1 = integral_constant::operator_cast_to_bool(aiStack_1c);
  if (bVar1) {
    local_14 = distance<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
                         (local_24[0],local_28);
    local_18 = distance<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
                         (local_2c,local_30);
    if (local_14 == local_18) {
      bVar1 = equal<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__detail::_Backref_matcher<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__cxx11::regex_traits<char>>::_M_apply(__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>)::_lambda(char,char)_1_>
                        (local_24[0],local_28,local_2c,param_5,param_6);
    }
    else {
      bVar1 = false;
    }
  }
  else {
    while( true ) {
      bVar1 = __gnu_cxx::operator!=((__normal_iterator *)local_24,(__normal_iterator *)&local_28);
      if ((bVar1) &&
         (bVar1 = __gnu_cxx::operator!=
                            ((__normal_iterator *)&local_2c,(__normal_iterator *)&local_30), bVar1))
      {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (!bVar1) {
        bVar1 = __gnu_cxx::operator==((__normal_iterator *)local_24,(__normal_iterator *)&local_28);
        if ((bVar1) &&
           (bVar1 = __gnu_cxx::operator==
                              ((__normal_iterator *)&local_2c,(__normal_iterator *)&local_30), bVar1
           )) {
          return true;
        }
        return false;
      }
      pcVar3 = (char *)__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator*
                                 ((__normal_iterator<char_const*,std::__cxx11::string> *)local_24);
      cVar2 = *pcVar3;
      pcVar3 = (char *)__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator*
                                 ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_2c);
      cVar2 = __detail::
              _Backref_matcher<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::__cxx11::regex_traits<char>>
              ::
              _M_apply(__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>)
              ::{lambda(char,char)#1}::operator()((_lambda_char_char__1_ *)&param_5,cVar2,*pcVar3);
      if (cVar2 != '\x01') break;
      __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator++
                ((__normal_iterator<char_const*,std::__cxx11::string> *)local_24);
      __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator++
                ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_2c);
    }
    bVar1 = false;
  }
  return bVar1;
}
