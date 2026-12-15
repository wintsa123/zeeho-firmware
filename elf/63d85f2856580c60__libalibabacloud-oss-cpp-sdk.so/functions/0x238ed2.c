// 功能：实现 _M_lookahead：处理相关业务逻辑；调用 vector、_Executor、_M_search_from_first、size，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_M_lookahead
// 地址：0x238ed2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Executor<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > >, std::__cxx11::regex_traits<char>, false>::_M_lookahead(long) */

undefined4 __thiscall
std::__detail::
_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
::_M_lookahead(_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
               *this,long param_1)

{
  int iVar1;
  uint uVar2;
  sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>> *this_00;
  sub_match *psVar3;
  undefined4 uVar4;
  _Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
  a_Stack_6c [64];
  long local_2c;
  vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
  avStack_20 [12];
  uint local_14;

  vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
  ::vector(avStack_20,(vector *)this);
  _Executor(a_Stack_6c,*(undefined4 *)(this + 0xc),*(undefined4 *)(this + 0x14),avStack_20,
            *(undefined4 *)(this + 0x18),*(undefined4 *)(this + 0x44),param_1);
  local_2c = param_1;
  iVar1 = _M_search_from_first(a_Stack_6c);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    local_14 = 0;
    while (uVar2 = vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
                   ::size(avStack_20), local_14 < uVar2) {
      iVar1 = vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
              ::operator[](avStack_20,local_14);
      if (*(char *)(iVar1 + 8) != '\0') {
        this_00 = (sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>> *)
                  vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
                  ::operator[]((vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
                                *)this,local_14);
        psVar3 = (sub_match *)
                 vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
                 ::operator[](avStack_20,local_14);
        __cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>::
        operator=(this_00,psVar3);
      }
      local_14 = local_14 + 1;
    }
    uVar4 = 1;
  }
  ~_Executor(a_Stack_6c);
  vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
  ::~vector(avStack_20);
  return uVar4;
}
