// 功能：Aws::MakeShared 为 DefaultCRC32CFactory 分配对象存储并默认构造实例，返回 shared_ptr<DefaultCRC32CFactory>。
// 名称：MakeShared<DefaultCRC32CFactory>
// 地址：0x35709a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<DefaultCRC32CFactory> Aws::MakeShared<DefaultCRC32CFactory>(char const*) */

char * Aws::MakeShared<DefaultCRC32CFactory>(char *param_1)

{
  allocator<DefaultCRC32CFactory> aaStack_c [4];

  std::allocator<DefaultCRC32CFactory>::allocator(aaStack_c);
  std::allocate_shared<DefaultCRC32CFactory,std::allocator<DefaultCRC32CFactory>>
            ((allocator *)param_1);
  std::allocator<DefaultCRC32CFactory>::~allocator(aaStack_c);
  return param_1;
}
