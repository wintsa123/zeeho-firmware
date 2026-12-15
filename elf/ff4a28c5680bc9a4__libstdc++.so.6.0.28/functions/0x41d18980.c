// 功能：wstring：按位置访问元素。
// 名称：at
// 地址：0x41d18980
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::at(unsigned int) const */

int __thiscall std::__cxx11::wstring::at(wstring *this,uint param_1)

{
  if (*(uint *)(this + 4) <= param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt("basic_string::at: __n (which is %zu) >= this->size() (which is %zu)");
  }
  return *(int *)this + param_1 * 4;
}
