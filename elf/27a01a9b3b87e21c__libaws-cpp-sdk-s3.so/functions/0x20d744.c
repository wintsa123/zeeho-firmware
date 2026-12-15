// 功能：实现 GetChecksumAlgorithmName[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::PutBucketLifecycleConfigurationRequest::GetChecksumAlgorithmName_abi_cxx11_、allocator、std::__cxx11::string::string、ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm_abi_cxx11_，使用字符串 "…
// 名称：GetChecksumAlgorithmName[abi:cxx11]
// 地址：0x20d744
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PutBucketLifecycleConfigurationRequest::GetChecksumAlgorithmName[abi:cxx11]()
   const */

string * Aws::S3::Model::PutBucketLifecycleConfigurationRequest::GetChecksumAlgorithmName_abi_cxx11_
                   (void)

{
  string *in_r0;
  int in_r1;
  allocator aaStack_c [4];

  if (*(int *)(in_r1 + 0xa0) == 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(in_r0,"md5",aaStack_c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  }
  else {
    ChecksumAlgorithmMapper::GetNameForChecksumAlgorithm_abi_cxx11_
              ((ChecksumAlgorithmMapper *)in_r0,*(undefined4 *)(in_r1 + 0xa0));
  }
  return in_r0;
}
