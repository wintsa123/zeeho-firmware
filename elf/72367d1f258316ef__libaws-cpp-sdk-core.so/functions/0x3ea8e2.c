// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::Crt::JsonView>
// 地址：0x3ea8e2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::Crt::JsonView, Aws::Crt::StlAllocator<Aws::Crt::JsonView>
   >::emplace_back<Aws::Crt::JsonView>(Aws::Crt::JsonView&&) */

void __thiscall
std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::
emplace_back<Aws::Crt::JsonView>
          (vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>> *this,
          JsonView *param_1)

{
  JsonView *pJVar1;
  undefined4 uVar2;
  JsonView *pJVar3;

  if (*(int *)(this + 8) == *(int *)(this + 0xc)) {
    uVar2 = end(this);
    pJVar1 = forward<Aws::Crt::JsonView>((type *)param_1);
    _M_realloc_insert<Aws::Crt::JsonView>(this,uVar2,pJVar1);
  }
  else {
    pJVar3 = *(JsonView **)(this + 8);
    pJVar1 = forward<Aws::Crt::JsonView>((type *)param_1);
    allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::
    construct<Aws::Crt::JsonView,Aws::Crt::JsonView>((StlAllocator *)this,pJVar3,pJVar1);
    *(int *)(this + 8) = *(int *)(this + 8) + 4;
  }
  return;
}
