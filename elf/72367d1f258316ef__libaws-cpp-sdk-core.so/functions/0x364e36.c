// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x364e36
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::push_back(unsigned char const&) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uchar *param_1)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar1 = end(this);
    _M_realloc_insert<unsigned_char_const&>(this,uVar1,param_1);
  }
  else {
    allocator_traits<std::allocator<unsigned_char>>::construct<unsigned_char,unsigned_char_const&>
              ((allocator *)this,*(uchar **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 1;
  }
  return;
}
