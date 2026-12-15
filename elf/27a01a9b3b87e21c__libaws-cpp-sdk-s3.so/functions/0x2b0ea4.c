// 功能：实现 GetResponseChecksumAlgorithmNames[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::AmazonWebServiceRequest::GetResponseChecksumAlgorithmNames_abi_cxx11_、vector，读写参数对象字段，返回处理结果。
// 名称：GetResponseChecksumAlgorithmNames[abi:cxx11]
// 地址：0x2b0ea4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::AmazonWebServiceRequest::GetResponseChecksumAlgorithmNames[abi:cxx11]() const */

AmazonWebServiceRequest * __thiscall
Aws::AmazonWebServiceRequest::GetResponseChecksumAlgorithmNames_abi_cxx11_
          (AmazonWebServiceRequest *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this);
  return this;
}
