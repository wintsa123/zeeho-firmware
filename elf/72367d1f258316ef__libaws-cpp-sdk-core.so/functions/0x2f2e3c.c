// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<std::__future_base::_State_baseV2,std::allocator<std::__future_base::_State_baseV2>>
// 地址：0x2f2e3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     allocate_shared<std::__future_base::_State_baseV2,std::allocator<std::__future_base::_State_baseV2>>
               (allocator *param_1)

{
  allocate_shared<std::__future_base::_State_baseV2,std::allocator<std::__future_base::_State_baseV2>>
            (param_1);
  return;
}
