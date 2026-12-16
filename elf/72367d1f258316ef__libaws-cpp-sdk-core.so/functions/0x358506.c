// 功能：调用 std::allocate_shared 在共享控制块内为 DefaultAES_GCMFactory 就地默认构造实例并返回 shared_ptr。
// 名称：allocate_shared<DefaultAES_GCMFactory,std::allocator<DefaultAES_GCMFactory>>
// 地址：0x358506
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<DefaultAES_GCMFactory> std::allocate_shared<DefaultAES_GCMFactory,
   std::allocator<DefaultAES_GCMFactory>>(std::allocator<DefaultAES_GCMFactory> const&) */

allocator *
std::allocate_shared<DefaultAES_GCMFactory,std::allocator<DefaultAES_GCMFactory>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<DefaultAES_GCMFactory>::shared_ptr<std::allocator<DefaultAES_GCMFactory>>
            ((shared_ptr<DefaultAES_GCMFactory> *)param_1,in_r1);
  return param_1;
}
