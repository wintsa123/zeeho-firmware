// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<std::thread>
// 地址：0x21795c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::vector<std::thread, std::allocator<std::thread>
   >::emplace_back<std::thread>(std::thread&&) */

void __thiscall
std::vector<std::thread,std::allocator<std::thread>>::emplace_back<std::thread>
          (vector<std::thread,std::allocator<std::thread>> *this,thread *param_1)

{
  thread *ptVar1;
  undefined4 uVar2;
  thread *ptVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    ptVar1 = forward<std::thread>((type *)param_1);
    _M_realloc_insert<std::thread>(this,uVar2,ptVar1);
  }
  else {
    ptVar3 = *(thread **)(this + 4);
    ptVar1 = forward<std::thread>((type *)param_1);
    allocator_traits<std::allocator<std::thread>>::construct<std::thread,std::thread>
              ((allocator *)this,ptVar3,ptVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
  }
  return;
}
