// 功能：实现 replace：处理相关业务逻辑；调用 std::__cxx11::string::replace、__throw_out_of_range_fmt、__pos、size、_M_replace，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，根据条件分支处理，读写参数对象字段。
// 名称：replace
// 地址：0x41d0a0ec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::replace(__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, std::initializer_list<char>) */

void std::__cxx11::string::replace
               (string *param_1,int param_2,int param_3,char *param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)(param_1 + 4);
  uVar1 = param_2 - *(int *)param_1;
  if (uVar3 < uVar1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               uVar1,uVar3);
  }
  uVar2 = param_3 - param_2;
  if (uVar3 - uVar1 <= (uint)(param_3 - param_2)) {
    uVar2 = uVar3 - uVar1;
  }
  _M_replace(param_1,uVar1,uVar2,param_4,param_5);
  return;
}
