// 功能：实现 PutObject：设置、写入或发送数据；调用 AlibabaCloud::OSS::OssClient::PutObject、std::make_shared<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode>、std::shared_ptr<std::iostream>::shared_ptr<std::fstream,void>、shared_ptr、FUN_0017cf3a，读写参数对象字段，返回处理结果。
// 名称：PutObject
// 地址：0x170946
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::PutObject(std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&, AlibabaCloud::OSS::ObjectMetaData const&) const */

string * AlibabaCloud::OSS::OssClient::PutObject
                   (string *param_1,string *param_2,string *param_3,ObjectMetaData *param_4)

{
  undefined4 uVar1;
  _Ios_Openmode *in_stack_00000000;
  ObjectMetaData *in_stack_00000004;
  shared_ptr<std::iostream> asStack_ec [8];
  string asStack_e4 [8];
  undefined4 local_dc;
  PutObjectRequest aPStack_d8 [204];

  local_dc = std::operator|(8,4);
  std::make_shared<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode>
            (asStack_e4,in_stack_00000000);
  std::shared_ptr<std::iostream>::shared_ptr<std::fstream,void>(asStack_ec,(shared_ptr *)asStack_e4)
  ;
  std::shared_ptr<std::fstream>::~shared_ptr((shared_ptr<std::fstream> *)asStack_e4);
  uVar1 = FUN_0017cf3a(param_2 + 4);
  PutObjectRequest::PutObjectRequest
            (aPStack_d8,param_3,(string *)param_4,(shared_ptr *)asStack_ec,in_stack_00000004);
  FUN_0018cf36(param_1,uVar1,aPStack_d8);
  PutObjectRequest::~PutObjectRequest(aPStack_d8);
  std::shared_ptr<std::iostream>::~shared_ptr(asStack_ec);
  return param_1;
}
