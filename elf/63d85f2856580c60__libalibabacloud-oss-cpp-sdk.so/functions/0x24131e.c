// 功能：实现 operator()：处理相关业务逻辑；调用 _M_apply、lambda、TEMPNAMEPLACEHOLDERVALUE、operator、begin，操作全局量 LAB_00241500，根据条件分支处理，包含循环遍历。
// 名称：operator()
// 地址：0x24131e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, false, true>::_M_apply(char,
   std::integral_constant<bool, false>) const::{lambda()#1}::TEMPNAMEPLACEHOLDERVALUE() const */

_func__M_apply_char_integral_constant * __thiscall
const::{lambda()#1}::operator()(_lambda___1_ *this)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  _func__M_apply_char_integral_constant *p_Var6;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  string asStack_5c [27];
  undefined1 local_41;
  undefined4 local_40;
  string asStack_3c [24];
  undefined4 local_24;
  string *local_20;
  undefined4 *local_1c;
  vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
  *local_18;
  vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
  *local_14;

  uVar3 = std::vector<char,std::allocator<char>>::begin(*(vector<char,std::allocator<char>> **)this)
  ;
  uVar4 = std::vector<char,std::allocator<char>>::end(*(vector<char,std::allocator<char>> **)this);
  local_41 = std::__detail::_RegexTranslatorBase<std::__cxx11::regex_traits<char>,false,true>::
             _M_translate((_RegexTranslatorBase<std::__cxx11::regex_traits<char>,false,true> *)
                          (*(int *)this + 0x34),(char)this[4]);
  bVar1 = std::
          binary_search<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char>
                    (uVar3,uVar4,&local_41);
  if (bVar1) {
    p_Var6 = (_func__M_apply_char_integral_constant *)0x1;
  }
  else {
    std::__detail::_RegexTranslatorBase<std::__cxx11::regex_traits<char>,false,true>::_M_transform
              ((char)asStack_5c);
    local_14 = (vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
                *)(*(int *)this + 0x18);
    local_60 = std::
               vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
               ::begin(local_14);
    local_64 = std::
               vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
               ::end(local_14);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_60,(__normal_iterator *)&local_64), bVar1)
    {
      local_20 = (string *)
                 __gnu_cxx::
                 __normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                 ::operator*((__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                              *)&local_60);
      iVar5 = std::__detail::_RegexTranslatorBase<std::__cxx11::regex_traits<char>,false,true>::
              _M_match_range((_RegexTranslatorBase<std::__cxx11::regex_traits<char>,false,true> *)
                             (*(int *)this + 0x34),local_20,local_20 + 0x18,asStack_5c);
      if (iVar5 != 0) {
        p_Var6 = (_func__M_apply_char_integral_constant *)0x1;
        goto LAB_00241500;
      }
      __gnu_cxx::
      __normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
      ::operator++((__normal_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>const*,std::vector<std::pair<std::__cxx11::string,std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>>
                    *)&local_60);
    }
    iVar5 = std::__cxx11::regex_traits<char>::isctype
                      (*(regex_traits<char> **)(*(int *)this + 0x38),this[4],
                       *(undefined4 *)(*(int *)this + 0x30));
    if (iVar5 == 0) {
      uVar3 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                        ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                         (*(int *)this + 0xc));
      uVar4 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                        ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                         (*(int *)this + 0xc));
      std::__cxx11::regex_traits<char>::transform_primary<char_const*>
                ((char *)asStack_3c,*(char **)(*(int *)this + 0x38));
      local_40 = std::
                 find<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string>
                           (uVar3,uVar4,asStack_3c);
      local_24 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                           ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                            (*(int *)this + 0xc));
      bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_40,(__normal_iterator *)&local_24);
      std::__cxx11::string::~string(asStack_3c);
      if (bVar1) {
        p_Var6 = (_func__M_apply_char_integral_constant *)0x1;
      }
      else {
        local_18 = (vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
                    *)(*(int *)this + 0x24);
        local_68 = std::
                   vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
                   ::begin(local_18);
        local_6c = std::
                   vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
                   ::end(local_18);
        while (bVar1 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_68,(__normal_iterator *)&local_6c),
              bVar1) {
          local_1c = (undefined4 *)
                     __gnu_cxx::
                     __normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>
                     ::operator*((__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>
                                  *)&local_68);
          cVar2 = std::__cxx11::regex_traits<char>::isctype
                            (*(regex_traits<char> **)(*(int *)this + 0x38),this[4],*local_1c);
          if (cVar2 != '\x01') {
            p_Var6 = (_func__M_apply_char_integral_constant *)0x1;
            goto LAB_00241500;
          }
          __gnu_cxx::
          __normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>
          ::operator++((__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>
                        *)&local_68);
        }
        p_Var6 = (_func__M_apply_char_integral_constant *)0x0;
      }
    }
    else {
      p_Var6 = (_func__M_apply_char_integral_constant *)0x1;
    }
LAB_00241500:
    std::__cxx11::string::~string(asStack_5c);
  }
  return p_Var6;
}
