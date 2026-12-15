// 功能：内部函数：作为内部辅助例程处理AWS SDK 请求处理相关逻辑；调用 allocator、std::__cxx11::string::string、Aws::S3::Model::ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm_abi_cxx11_，使用字符串 "md5"，根据条件分支处理，返回处理结果。
// 名称：FUN_002167e8
// 地址：0x2167e8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

string * FUN_002167e8(undefined4 param_1,undefined4 param_2,string *param_3)

{
  int in_stack_0000038c;
  allocator aaStack_1c [4];

  if (in_stack_0000038c == 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_3,"md5",aaStack_1c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  }
  else {
    Aws::S3::Model::ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm_abi_cxx11_
              ((ChecksumAlgorithmMapper *)param_3,in_stack_0000038c);
  }
  return param_3;
}
