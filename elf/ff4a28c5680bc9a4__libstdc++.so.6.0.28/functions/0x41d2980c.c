// 功能：构造 unsynchronized_pool_resource 对象。
// 名称：unsynchronized_pool_resource
// 地址：0x41d2980c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::pmr::unsynchronized_pool_resource::unsynchronized_pool_resource(std::pmr::pool_options
   const&, std::pmr::memory_resource*) */

unsynchronized_pool_resource * __thiscall
std::pmr::unsynchronized_pool_resource::unsynchronized_pool_resource
          (unsynchronized_pool_resource *this,pool_options *param_1,memory_resource *param_2)

{
  undefined4 uVar1;

  *(undefined ***)this = &PTR__unsynchronized_pool_resource_41d67084;
  __pool_resource::__pool_resource((__pool_resource *)(this + 4),param_1,param_2);
  uVar1 = __pool_resource::_M_alloc_pools((__pool_resource *)(this + 4));
  *(undefined4 *)(this + 0x20) = uVar1;
  return this;
}
