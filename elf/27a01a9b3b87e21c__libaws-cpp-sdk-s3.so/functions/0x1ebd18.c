// 功能：实现 GetResponseChecksumAlgorithmNames[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::S3::Model::GetObjectRequest::GetResponseChecksumAlgorithmNames_abi_cxx11_、vector、allocator、std::__cxx11::string::string、push_back，使用字符串 "CRC32"，返回处理结果。
// 名称：GetResponseChecksumAlgorithmNames[abi:cxx11]
// 地址：0x1ebd18
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetObjectRequest::GetResponseChecksumAlgorithmNames[abi:cxx11]() const */

GetObjectRequest * __thiscall
Aws::S3::Model::GetObjectRequest::GetResponseChecksumAlgorithmNames_abi_cxx11_
          (GetObjectRequest *this)

{
  string asStack_78 [24];
  allocator aaStack_60 [4];
  string asStack_5c [24];
  allocator aaStack_44 [4];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_78,"CRC32",aaStack_60);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,asStack_78);
  std::__cxx11::string::~string(asStack_78);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_60);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_5c,"CRC32C",aaStack_44);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,asStack_5c);
  std::__cxx11::string::~string(asStack_5c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_40,"SHA256",aaStack_28);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,asStack_40);
  std::__cxx11::string::~string(asStack_40);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"SHA1",aaStack_c);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,asStack_24);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return this;
}
