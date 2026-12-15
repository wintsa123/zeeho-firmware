// 功能：实现 _M_at_begin：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：_M_at_begin
// 地址：0x238d14
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Executor<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > >, std::__cxx11::regex_traits<char>, false>::_M_at_begin() const */

undefined4 __thiscall
std::__detail::
_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
::_M_at_begin(_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
              *this)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  bVar1 = __gnu_cxx::operator==(this + 0xc,this + 0x10);
  if (bVar1) {
    uVar4 = *(undefined4 *)(this + 0x44);
    uVar2 = regex_constants::operator|(1,0x80);
    iVar3 = regex_constants::operator&(uVar4,uVar2);
    if (iVar3 == 0) {
      return 1;
    }
  }
  return 0;
}
