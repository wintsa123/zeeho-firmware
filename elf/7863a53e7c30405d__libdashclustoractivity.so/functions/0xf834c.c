// 功能：vector：按位置访问元素。
// 名称：at
// 地址：0xf834c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::at(unsigned int) */

int __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::at
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uint param_1)

{
  uint extraout_r1;
  int iVar1;

  iVar1 = *(int *)this;
  if ((uint)(*(int *)(this + 4) - iVar1) <= param_1) {
    std::__throw_out_of_range_fmt
              ("vector::_M_range_check: __n (which is %zu) >= this->size() (which is %zu)");
    param_1 = extraout_r1;
  }
  return iVar1 + param_1;
}
