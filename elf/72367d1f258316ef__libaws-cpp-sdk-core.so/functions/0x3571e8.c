// 功能：Aws::MakeShared 为 DefaultSHA256HmacFactory 分配对象存储并默认构造实例，返回 shared_ptr<DefaultSHA256HmacFactory>。
// 名称：MakeShared<DefaultSHA256HmacFactory>
// 地址：0x3571e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<DefaultSHA256HmacFactory> Aws::MakeShared<DefaultSHA256HmacFactory>(char const*)
    */

char * Aws::MakeShared<DefaultSHA256HmacFactory>(char *param_1)

{
  allocator<DefaultSHA256HmacFactory> aaStack_c [4];

  std::allocator<DefaultSHA256HmacFactory>::allocator(aaStack_c);
  std::allocate_shared<DefaultSHA256HmacFactory,std::allocator<DefaultSHA256HmacFactory>>
            ((allocator *)param_1);
  std::allocator<DefaultSHA256HmacFactory>::~allocator(aaStack_c);
  return param_1;
}
