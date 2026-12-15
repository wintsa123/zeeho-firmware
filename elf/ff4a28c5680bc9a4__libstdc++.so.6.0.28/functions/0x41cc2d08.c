// 功能：实现 __money_put<char>：设置、写入或发送数据；调用 std::char_traits<char> > std::__facet_shims::__money_put<char>、std::__facet_shims::__money_put<char>、__throw_logic_error、__cxx11::string::_M_construct<char_const*>、operator_delete，使用字符串 "uninitialized __any_string"，根据条件分支处…
// 名称：__money_put<char>
// 地址：0x41cc2d08
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostreambuf_iterator<char, std::char_traits<char> >
   std::__facet_shims::__money_put<char>(std::integral_constant<bool, true>, std::locale::facet
   const*, std::ostreambuf_iterator<char, std::char_traits<char> >, bool, std::ios_base&, char, long
   double, std::__facet_shims::__any_string const*) */

__facet_shims * __thiscall
std::__facet_shims::__money_put<char>
          (__facet_shims *this,undefined4 param_2,int *param_3,undefined1 *param_4,
          undefined4 param_5,undefined1 param_6,undefined4 param_7,undefined1 param_8,int *param_9)

{
  undefined1 *local_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];

  if (param_9 == (int *)0x0) {
    uStack_3c = param_5;
    local_40 = param_4;
    (**(code **)(*param_3 + 8))(this,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  else {
    if (param_9[6] == 0) {
                    /* WARNING: Subroutine does not return */
      __throw_logic_error("uninitialized __any_string");
    }
    local_40 = auStack_38;
    __cxx11::string::_M_construct<char_const*>(&local_40,*param_9,param_9[1] + *param_9,0);
    (**(code **)(*param_3 + 0xc))(this,param_3,param_4,param_5,param_6,param_7,param_8,&local_40);
    if (local_40 != auStack_38) {
      operator_delete(local_40);
    }
  }
  return this;
}
