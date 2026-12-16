// 功能：wstring：插入元素。
// 名称：insert
// 地址：0x41d190d4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::insert(unsigned int, wchar_t const*) */

void __thiscall std::__cxx11::wstring::insert(wstring *this,uint param_1,wchar_t *param_2)

{
  size_t sVar1;

  sVar1 = wcslen(param_2);
  if (*(uint *)(this + 4) < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               param_1);
  }
  _M_replace(this,param_1,0,param_2,sVar1);
  return;
}
