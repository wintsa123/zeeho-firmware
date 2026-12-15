// 功能：调用 std::allocate_shared 在共享控制块内为 DefaultSHA1Factory 就地默认构造实例并返回 shared_ptr。
// 名称：allocate_shared<DefaultSHA1Factory,std::allocator<DefaultSHA1Factory>>
// 地址：0x3581b6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<DefaultSHA1Factory> std::allocate_shared<DefaultSHA1Factory,
   std::allocator<DefaultSHA1Factory>>(std::allocator<DefaultSHA1Factory> const&) */

allocator *
std::allocate_shared<DefaultSHA1Factory,std::allocator<DefaultSHA1Factory>>(allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<DefaultSHA1Factory>::shared_ptr<std::allocator<DefaultSHA1Factory>>
            ((shared_ptr<DefaultSHA1Factory> *)param_1,in_r1);
  return param_1;
}
