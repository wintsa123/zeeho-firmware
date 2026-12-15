// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x23211c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned int, std::allocator<unsigned int> >::push_back(unsigned int const&) */

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::push_back
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,uint *param_1)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar1 = end(this);
    _M_realloc_insert<unsigned_int_const&>(this,uVar1,param_1);
  }
  else {
    allocator_traits<std::allocator<unsigned_int>>::construct<unsigned_int,unsigned_int_const&>
              ((allocator *)this,*(uint **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
  }
  return;
}
