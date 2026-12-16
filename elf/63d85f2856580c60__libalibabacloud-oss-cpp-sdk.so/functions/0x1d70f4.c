// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x1d70f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<void*, std::allocator<void*> >::push_back(void* const&) */

void __thiscall
std::vector<void*,std::allocator<void*>>::push_back
          (vector<void*,std::allocator<void*>> *this,void **param_1)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar1 = end(this);
    _M_realloc_insert<void*const&>(this,uVar1,param_1);
  }
  else {
    allocator_traits<std::allocator<void*>>::construct<void*,void*const&>
              ((allocator *)this,*(void ***)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
  }
  return;
}
