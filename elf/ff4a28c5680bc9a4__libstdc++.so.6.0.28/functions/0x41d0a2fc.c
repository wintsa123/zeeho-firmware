// 功能：string：插入元素。
// 名称：insert
// 地址：0x41d0a2fc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::insert(__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::initializer_list<char>) */

int std::__cxx11::string::insert(string *param_1,int param_2,char *param_3,uint param_4)

{
  uint uVar1;

  uVar1 = param_2 - *(int *)param_1;
  if (*(uint *)(param_1 + 4) < uVar1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               uVar1,*(uint *)(param_1 + 4));
  }
  _M_replace(param_1,uVar1,0,param_3,param_4);
  return *(int *)param_1 + uVar1;
}
