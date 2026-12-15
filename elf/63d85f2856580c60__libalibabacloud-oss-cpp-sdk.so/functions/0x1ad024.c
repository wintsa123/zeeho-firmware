// 功能：实现 GetObject：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssEncryptionClient::GetObject、GetObjectRequest::GetObjectRequest、std::__cxx11::string::string、FUN_001aec6c、ServiceRequest::setResponseStreamFactory，返回处理结果。
// 名称：GetObject
// 地址：0x1ad024
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssEncryptionClient::GetObject(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&) const */

string * AlibabaCloud::OSS::OssEncryptionClient::GetObject
                   (string *param_1,string *param_2,string *param_3)

{
  string *in_r3;
  string *in_stack_00000000;
  GetObjectRequest aGStack_180 [328];
  function afStack_38 [16];
  string asStack_28 [28];

  GetObjectRequest::GetObjectRequest(aGStack_180,param_3,in_r3);
  std::__cxx11::string::string(asStack_28,in_stack_00000000);
  FUN_001aec6c(afStack_38,asStack_28);
  ServiceRequest::setResponseStreamFactory((ServiceRequest *)aGStack_180,afStack_38);
  std::function<std::shared_ptr<std::iostream>()>::~function
            ((function<std::shared_ptr<std::iostream>()> *)afStack_38);
  FUN_001acfea(asStack_28);
  GetObject((GetObjectRequest *)param_1);
  GetObjectRequest::~GetObjectRequest(aGStack_180);
  return param_1;
}
