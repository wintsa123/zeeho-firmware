// 功能：vector：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x3ebae6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::Crt::JsonView, Aws::Crt::StlAllocator<Aws::Crt::JsonView> >::max_size() const */

undefined4 __thiscall
std::vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::max_size
          (vector<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>> *this)

{
  StlAllocator *pSVar1;
  undefined4 uVar2;

  pSVar1 = (StlAllocator *)
           _Vector_base<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::
           _M_get_Tp_allocator((_Vector_base<Aws::Crt::JsonView,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
                                *)this);
  uVar2 = _S_max_size(pSVar1);
  return uVar2;
}
