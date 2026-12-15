// 功能：Aws::MakeShared 为 DefaultSHA256Factory 分配对象存储并默认构造实例，返回 shared_ptr<DefaultSHA256Factory>。
// 名称：MakeShared<DefaultSHA256Factory>
// 地址：0x357152
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<DefaultSHA256Factory> Aws::MakeShared<DefaultSHA256Factory>(char const*) */

char * Aws::MakeShared<DefaultSHA256Factory>(char *param_1)

{
  allocator<DefaultSHA256Factory> aaStack_c [4];

  std::allocator<DefaultSHA256Factory>::allocator(aaStack_c);
  std::allocate_shared<DefaultSHA256Factory,std::allocator<DefaultSHA256Factory>>
            ((allocator *)param_1);
  std::allocator<DefaultSHA256Factory>::~allocator(aaStack_c);
  return param_1;
}
