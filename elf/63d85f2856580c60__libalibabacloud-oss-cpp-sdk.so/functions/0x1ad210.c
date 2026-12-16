// 功能：实现 PutObject：设置、写入或发送数据；调用 AlibabaCloud::OSS::OssEncryptionClient::PutObject、std::make_shared<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode>、std::shared_ptr<std::iostream>::shared_ptr<std::fstream,void>、shared_ptr、PutObjectRequest::PutObjectRe…
// 名称：PutObject
// 地址：0x1ad210
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssEncryptionClient::PutObject(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&) const */

string * AlibabaCloud::OSS::OssEncryptionClient::PutObject
                   (string *param_1,string *param_2,string *param_3)

{
  string *in_r3;
  _Ios_Openmode *in_stack_00000000;
  shared_ptr<std::iostream> asStack_e4 [8];
  string asStack_dc [8];
  undefined4 local_d4;
  PutObjectRequest aPStack_d0 [200];

  local_d4 = std::operator|(8,4);
  std::make_shared<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode>
            (asStack_dc,in_stack_00000000);
  std::shared_ptr<std::iostream>::shared_ptr<std::fstream,void>(asStack_e4,(shared_ptr *)asStack_dc)
  ;
  std::shared_ptr<std::fstream>::~shared_ptr((shared_ptr<std::fstream> *)asStack_dc);
  PutObjectRequest::PutObjectRequest(aPStack_d0,param_3,in_r3,(shared_ptr *)asStack_e4);
  PutObject((PutObjectRequest *)param_1);
  PutObjectRequest::~PutObjectRequest(aPStack_d0);
  std::shared_ptr<std::iostream>::~shared_ptr(asStack_e4);
  return param_1;
}
