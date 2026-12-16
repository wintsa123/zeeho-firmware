// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::Utils::Threading::ThreadTask*>
// 地址：0x3c1090
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::Utils::Threading::ThreadTask*,
   std::allocator<Aws::Utils::Threading::ThreadTask*>
   >::emplace_back<Aws::Utils::Threading::ThreadTask*>(Aws::Utils::Threading::ThreadTask*&&) */

void __thiscall
std::vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>::
emplace_back<Aws::Utils::Threading::ThreadTask*>
          (vector<Aws::Utils::Threading::ThreadTask*,std::allocator<Aws::Utils::Threading::ThreadTask*>>
           *this,ThreadTask **param_1)

{
  ThreadTask **ppTVar1;
  undefined4 uVar2;
  ThreadTask **ppTVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    ppTVar1 = forward<Aws::Utils::Threading::ThreadTask*>((type *)param_1);
    _M_realloc_insert<Aws::Utils::Threading::ThreadTask*>(this,uVar2,ppTVar1);
  }
  else {
    ppTVar3 = *(ThreadTask ***)(this + 4);
    ppTVar1 = forward<Aws::Utils::Threading::ThreadTask*>((type *)param_1);
    allocator_traits<std::allocator<Aws::Utils::Threading::ThreadTask*>>::
    construct<Aws::Utils::Threading::ThreadTask*,Aws::Utils::Threading::ThreadTask*>
              ((allocator *)this,ppTVar3,ppTVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
  }
  return;
}
