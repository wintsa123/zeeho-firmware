// 功能：Client 的 GetCompressionAlgorithmId 实现：把压缩算法枚举映射为字符串标识（如 gzip），供请求头/端点参数使用。
// 名称：GetCompressionAlgorithmId[abi:cxx11]
// 地址：0x37f4c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::GetCompressionAlgorithmId[abi:cxx11](Aws::Client::CompressionAlgorithm const&) */

Client * __thiscall
Aws::Client::GetCompressionAlgorithmId_abi_cxx11_(Client *this,CompressionAlgorithm *param_1)

{
  allocator aaStack_10 [4];
  allocator aaStack_c [4];

  if (*(int *)param_1 == 1) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"gzip",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"",aaStack_c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  }
  return this;
}
