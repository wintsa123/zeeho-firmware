// 功能：实现 PutObjectByUrl：设置、写入或发送数据；调用 AlibabaCloud::OSS::OssEncryptionClient::PutObjectByUrl、allocator、std::__cxx11::string::string、OssError::OssError、FUN_00196542，使用字符串 "EncryptionClientError"，返回处理结果。
// 名称：PutObjectByUrl
// 地址：0x1aeb18
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssEncryptionClient::PutObjectByUrl(AlibabaCloud::OSS::PutObjectByUrlRequest
   const&) const */

PutObjectByUrlRequest *
AlibabaCloud::OSS::OssEncryptionClient::PutObjectByUrl(PutObjectByUrlRequest *param_1)

{
  OssError aOStack_a0 [96];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_40,"EncryptionClientError",aaStack_28);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"Not Support this operation.",aaStack_c);
  OssError::OssError(aOStack_a0,asStack_40,asStack_24);
  FUN_00196542(param_1,aOStack_a0);
  OssError::~OssError(aOStack_a0);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  std::__cxx11::string::~string(asStack_40);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  return param_1;
}
