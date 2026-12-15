// 功能：用标准分配器构造标准重试策略共享对象，返回 shared_ptr。
// 名称：allocate_shared<Aws::Client::StandardRetryStrategy,std::allocator<Aws::Client::StandardRetryStrategy>>
// 地址：0x3bc118
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Client::StandardRetryStrategy>
   std::allocate_shared<Aws::Client::StandardRetryStrategy,
   std::allocator<Aws::Client::StandardRetryStrategy>>(std::allocator<Aws::Client::StandardRetryStrategy>
   const&) */

allocator *
std::
allocate_shared<Aws::Client::StandardRetryStrategy,std::allocator<Aws::Client::StandardRetryStrategy>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Client::StandardRetryStrategy>::
  shared_ptr<std::allocator<Aws::Client::StandardRetryStrategy>>
            ((shared_ptr<Aws::Client::StandardRetryStrategy> *)param_1,in_r1);
  return param_1;
}
