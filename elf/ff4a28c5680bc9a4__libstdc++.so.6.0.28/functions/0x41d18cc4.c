// 功能：wstring：插入元素。
// 名称：insert
// 地址：0x41d18cc4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::insert(unsigned int, unsigned int, wchar_t) */

void __thiscall
std::__cxx11::wstring::insert(wstring *this,uint param_1,uint param_2,wchar_t param_3)

{
  if (*(uint *)(this + 4) < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::insert",
               param_1,*(uint *)(this + 4));
  }
  _M_replace_aux(this,param_1,0,param_2,param_3);
  return;
}
