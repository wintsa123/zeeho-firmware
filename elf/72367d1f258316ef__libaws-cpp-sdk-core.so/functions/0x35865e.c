// 功能：调用 std::allocate_shared 在共享控制块内为 DefaultSecureRandFactory 就地默认构造实例并返回 shared_ptr。
// 名称：allocate_shared<DefaultSecureRandFactory,std::allocator<DefaultSecureRandFactory>>
// 地址：0x35865e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<DefaultSecureRandFactory> std::allocate_shared<DefaultSecureRandFactory,
   std::allocator<DefaultSecureRandFactory>>(std::allocator<DefaultSecureRandFactory> const&) */

allocator *
std::allocate_shared<DefaultSecureRandFactory,std::allocator<DefaultSecureRandFactory>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<DefaultSecureRandFactory>::shared_ptr<std::allocator<DefaultSecureRandFactory>>
            ((shared_ptr<DefaultSecureRandFactory> *)param_1,in_r1);
  return param_1;
}
