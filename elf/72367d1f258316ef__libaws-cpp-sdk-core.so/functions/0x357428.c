// 功能：Aws::MakeShared 为 DefaultSecureRandFactory 分配对象存储并默认构造实例，返回 shared_ptr<DefaultSecureRandFactory>。
// 名称：MakeShared<DefaultSecureRandFactory>
// 地址：0x357428
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<DefaultSecureRandFactory> Aws::MakeShared<DefaultSecureRandFactory>(char const*)
    */

char * Aws::MakeShared<DefaultSecureRandFactory>(char *param_1)

{
  allocator<DefaultSecureRandFactory> aaStack_c [4];

  std::allocator<DefaultSecureRandFactory>::allocator(aaStack_c);
  std::allocate_shared<DefaultSecureRandFactory,std::allocator<DefaultSecureRandFactory>>
            ((allocator *)param_1);
  std::allocator<DefaultSecureRandFactory>::~allocator(aaStack_c);
  return param_1;
}
