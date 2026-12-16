// 功能：实现 MakeShared<std::mutex>：处理相关业务逻辑；调用 std::shared_ptr<std::mutex> Aws::MakeShared<std::mutex>、Aws::MakeShared<std::mutex>、allocator、std::allocate_shared<std::mutex,std::allocator<std::mutex>>，返回处理结果。
// 名称：MakeShared<std::mutex>
// 地址：0x2bca6c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<std::mutex> Aws::MakeShared<std::mutex>(char const*) */

char * Aws::MakeShared<std::mutex>(char *param_1)

{
  allocator<std::mutex> aaStack_c [4];

  std::allocator<std::mutex>::allocator(aaStack_c);
  std::allocate_shared<std::mutex,std::allocator<std::mutex>>((allocator *)param_1);
  std::allocator<std::mutex>::~allocator(aaStack_c);
  return param_1;
}
