// 功能：wstring：插入元素。
// 名称：insert
// 地址：0x41d1930c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::insert(__gnu_cxx::__normal_iterator<wchar_t const*, std::__cxx11::wstring
   >, std::initializer_list<wchar_t>) */

int std::__cxx11::wstring::insert(wstring *param_1,int param_2,wchar_t *param_3,int param_4)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)param_1;
  uVar1 = param_2 - iVar2 >> 2;
  if (*(uint *)(param_1 + 4) < uVar1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               uVar1,*(uint *)(param_1 + 4));
  }
  _M_replace(param_1,uVar1,0,param_3,(param_4 << 2) >> 2);
  return *(int *)param_1 + (param_2 - iVar2);
}
