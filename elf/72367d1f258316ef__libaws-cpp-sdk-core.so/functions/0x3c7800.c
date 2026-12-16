// 功能：析构 new_allocator 对象。
// 名称：~new_allocator
// 地址：0x3c7800
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::new_allocator<Aws::Endpoint::EndpointParameter>::~new_allocator() */

new_allocator<Aws::Endpoint::EndpointParameter> * __thiscall
__gnu_cxx::new_allocator<Aws::Endpoint::EndpointParameter>::~new_allocator
          (new_allocator<Aws::Endpoint::EndpointParameter> *this)

{
  return this;
}
