// 功能：实现 operator()：处理相关业务逻辑；调用 _M_apply、lambda、TEMPNAMEPLACEHOLDERVALUE、operator、begin，根据条件分支处理，包含循环遍历。
// 名称：operator()
// 地址：0x241708
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>, true, false>::_M_apply(char,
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
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_45;
  undefined4 local_44;
  string asStack_40 [24];
  undefined4 local_28;
  char *local_24;
  undefined4 *local_20;
  vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
  *local_1c;
  vector<std::pair<char,char>,std::allocator<std::pair<char,char>>> *local_18;
  char local_11;

  uVar3 = std::vector<char,std::allocator<char>>::begin(*(vector<char,std::allocator<char>> **)this)
  ;
  uVar4 = std::vector<char,std::allocator<char>>::end(*(vector<char,std::allocator<char>> **)this);
  local_45 = std::__detail::_RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,false>::
             _M_translate((_RegexTranslatorBase<std::__cxx11::regex_traits<char>,true,false> *)
                          (*(int *)this + 0x34),(char)this[4]);
  bVar1 = std::
          binary_search<__gnu_cxx::__normal_iterator<char_const*,std::vector<char,std::allocator<char>>>,char>
                    (uVar3,uVar4,&local_45);
  if (bVar1) {
    p_Var6 = (_func__M_apply_char_integral_constant *)0x1;
  }
  else {
    local_11 = std::__detail::_RegexTranslator<std::__cxx11::regex_traits<char>,true,false>::
               _M_transform((_RegexTranslator<std::__cxx11::regex_traits<char>,true,false> *)
                            (*(int *)this + 0x34),(char)this[4]);
    local_18 = (vector<std::pair<char,char>,std::allocator<std::pair<char,char>>> *)
               (*(int *)this + 0x18);
    local_4c = std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>::begin
                         (local_18);
    local_50 = std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>::end(local_18)
    ;
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_4c,(__normal_iterator *)&local_50), bVar1)
    {
      local_24 = (char *)__gnu_cxx::
                         __normal_iterator<std::pair<char,char>const*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>
                         ::operator*((__normal_iterator<std::pair<char,char>const*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>
                                      *)&local_4c);
      iVar5 = std::__detail::_RegexTranslator<std::__cxx11::regex_traits<char>,true,false>::
              _M_match_range((_RegexTranslator<std::__cxx11::regex_traits<char>,true,false> *)
                             (*(int *)this + 0x34),*local_24,local_24[1],local_11);
      if (iVar5 != 0) {
        return (_func__M_apply_char_integral_constant *)0x1;
      }
      __gnu_cxx::
      __normal_iterator<std::pair<char,char>const*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>
      ::operator++((__normal_iterator<std::pair<char,char>const*,std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>>
                    *)&local_4c);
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
                ((char *)asStack_40,*(char **)(*(int *)this + 0x38));
      local_44 = std::
                 find<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string>
                           (uVar3,uVar4,asStack_40);
      local_28 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                           ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                            (*(int *)this + 0xc));
      bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_44,(__normal_iterator *)&local_28);
      std::__cxx11::string::~string(asStack_40);
      if (bVar1) {
        p_Var6 = (_func__M_apply_char_integral_constant *)0x1;
      }
      else {
        local_1c = (vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
                    *)(*(int *)this + 0x24);
        local_54 = std::
                   vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
                   ::begin(local_1c);
        local_58 = std::
                   vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
                   ::end(local_1c);
        while (bVar1 = __gnu_cxx::operator!=
                                 ((__normal_iterator *)&local_54,(__normal_iterator *)&local_58),
              bVar1) {
          local_20 = (undefined4 *)
                     __gnu_cxx::
                     __normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>
                     ::operator*((__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>
                                  *)&local_54);
          cVar2 = std::__cxx11::regex_traits<char>::isctype
                            (*(regex_traits<char> **)(*(int *)this + 0x38),this[4],*local_20);
          if (cVar2 != '\x01') {
            return (_func__M_apply_char_integral_constant *)0x1;
          }
          __gnu_cxx::
          __normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>
          ::operator++((__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>
                        *)&local_54);
        }
        p_Var6 = (_func__M_apply_char_integral_constant *)0x0;
      }
    }
    else {
      p_Var6 = (_func__M_apply_char_integral_constant *)0x1;
    }
  }
  return p_Var6;
}
