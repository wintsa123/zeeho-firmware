// 功能：string：插入元素。
// 名称：insert<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
// 地址：0x41cb573c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* void std::__cxx11::string::insert<__gnu_cxx::__normal_iterator<char*, std::__cxx11::string >
   >(__gnu_cxx::__normal_iterator<char*, std::__cxx11::string >, __gnu_cxx::__normal_iterator<char*,
   std::__cxx11::string >, __gnu_cxx::__normal_iterator<char*, std::__cxx11::string >) */

void __thiscall
std::__cxx11::string::insert<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
          (string *this,int param_2,char *param_3,int param_4)

{
  uint uVar1;

  uVar1 = param_2 - *(int *)this;
  if (*(uint *)(this + 4) < uVar1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               uVar1,*(uint *)(this + 4));
  }
  _M_replace(this,uVar1,0,param_3,param_4 - (int)param_3);
  return;
}
