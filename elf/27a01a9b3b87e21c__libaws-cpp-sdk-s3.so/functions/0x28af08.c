// 功能：实现 GeneratePresignedUrlWithSSEKMS：处理相关业务逻辑；调用 Aws::S3::S3Client::GeneratePresignedUrlWithSSEKMS、map、Model::ServerSideEncryptionMapper::GetNameForServerSideEncryption_abi_cxx11_、char_const、std::__cxx11::string::~string，返回处理结果。
// 名称：GeneratePresignedUrlWithSSEKMS
// 地址：0x28af08
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Client::GeneratePresignedUrlWithSSEKMS(std::__cxx11::string const&,
   std::__cxx11::string const&, Aws::Http::HttpMethod, std::__cxx11::string const&, unsigned long
   long) */

S3Client *
Aws::S3::S3Client::GeneratePresignedUrlWithSSEKMS
          (S3Client *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  amStack_48 [24];
  char acStack_30 [8];
  ServerSideEncryptionMapper aSStack_28 [24];
  char acStack_10 [8];

  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map(amStack_48);
  Model::ServerSideEncryptionMapper::GetNameForServerSideEncryption_abi_cxx11_(aSStack_28,2);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::emplace<char_const(&)[29],std::__cxx11::string>(acStack_30,(string *)amStack_48);
  std::__cxx11::string::~string((string *)aSStack_28);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::emplace<char_const(&)[44],std::__cxx11::string_const&>(acStack_10,(string *)amStack_48);
  GeneratePresignedUrl(param_1,param_2,param_3,param_4,param_5,amStack_48,param_7,param_8);
  std::
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::~map(amStack_48);
  return param_1;
}
