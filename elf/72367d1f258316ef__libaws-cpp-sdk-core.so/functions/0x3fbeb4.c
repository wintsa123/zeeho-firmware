// 功能：创建对象并返回管理该对象的共享指针。
// 名称：make_shared<std::__future_base::_State_baseV2>
// 地址：0x3fbeb4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<std::__future_base::_State_baseV2>
   std::make_shared<std::__future_base::_State_baseV2>() */

allocator * std::make_shared<std::__future_base::_State_baseV2>(void)

{
  allocator *in_r0;
  allocator<std::__future_base::_State_baseV2> aaStack_c [4];

  allocator<std::__future_base::_State_baseV2>::allocator(aaStack_c);
  allocate_shared<std::__future_base::_State_baseV2,std::allocator<std::__future_base::_State_baseV2>>
            (in_r0);
  allocator<std::__future_base::_State_baseV2>::~allocator(aaStack_c);
  return in_r0;
}
