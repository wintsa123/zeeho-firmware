// 功能：wstring：按位置访问元素。
// 名称：at
// 地址：0x41ccddb8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::at(unsigned int) const */

int __thiscall std::wstring::at(wstring *this,uint param_1)

{
  if (*(uint *)(*(int *)this + -0xc) <= param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt("basic_string::at: __n (which is %zu) >= this->size() (which is %zu)");
  }
  return *(int *)this + param_1 * 4;
}
