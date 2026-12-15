// 功能：实现 __uninitialized_copy_a<std::move_iterator<Aws::Endpoint::EndpointParameter*>,Aws::Endpoint::Endpo…：复制、移动或整理数据；使用常量 0x002f3e64。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::Endpoint::EndpointParameter*>,Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter>
// 地址：0x2f3e50
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f3e64 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Endpoint::EndpointParameter*
   std::__uninitialized_copy_a<std::move_iterator<Aws::Endpoint::EndpointParameter*>,
   Aws::Endpoint::EndpointParameter*,
   Aws::Endpoint::EndpointParameter>(std::move_iterator<Aws::Endpoint::EndpointParameter*>,
   std::move_iterator<Aws::Endpoint::EndpointParameter*>, Aws::Endpoint::EndpointParameter*,
   std::allocator<Aws::Endpoint::EndpointParameter>&) */

EndpointParameter *
std::
__uninitialized_copy_a<std::move_iterator<Aws::Endpoint::EndpointParameter*>,Aws::Endpoint::EndpointParameter*,Aws::Endpoint::EndpointParameter>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  EndpointParameter *pEVar1;

  pEVar1 = uninitialized_copy<std::move_iterator<Aws::Endpoint::EndpointParameter*>,Aws::Endpoint::EndpointParameter*>
                     (param_1,param_2,param_3);
  return pEVar1;
}
