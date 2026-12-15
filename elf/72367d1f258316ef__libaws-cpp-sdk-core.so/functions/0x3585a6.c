// 功能：调用 std::allocate_shared 在共享控制块内为 DefaultAES_KeyWrapFactory 就地默认构造实例并返回 shared_ptr。
// 名称：allocate_shared<DefaultAES_KeyWrapFactory,std::allocator<DefaultAES_KeyWrapFactory>>
// 地址：0x3585a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<DefaultAES_KeyWrapFactory> std::allocate_shared<DefaultAES_KeyWrapFactory,
   std::allocator<DefaultAES_KeyWrapFactory>>(std::allocator<DefaultAES_KeyWrapFactory> const&) */

allocator *
std::allocate_shared<DefaultAES_KeyWrapFactory,std::allocator<DefaultAES_KeyWrapFactory>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<DefaultAES_KeyWrapFactory>::shared_ptr<std::allocator<DefaultAES_KeyWrapFactory>>
            ((shared_ptr<DefaultAES_KeyWrapFactory> *)param_1,in_r1);
  return param_1;
}
