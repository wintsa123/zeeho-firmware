// 功能：实现 HeadObject：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssClient::HeadObject、FUN_0017cf3a、HeadObjectRequest::HeadObjectRequest、FUN_0018d3fc、HeadObjectRequest::~HeadObjectRequest，读写参数对象字段，返回处理结果。
// 名称：HeadObject
// 地址：0x170b72
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::HeadObject(std::__cxx11::string const&, std::__cxx11::string
   const&) const */

string * AlibabaCloud::OSS::OssClient::HeadObject(string *param_1,string *param_2)

{
  undefined4 uVar1;
  string *in_r2;
  string *in_r3;
  HeadObjectRequest aHStack_a0 [148];

  uVar1 = FUN_0017cf3a(param_2 + 4);
  HeadObjectRequest::HeadObjectRequest(aHStack_a0,in_r2,in_r3);
  FUN_0018d3fc(param_1,uVar1,aHStack_a0);
  HeadObjectRequest::~HeadObjectRequest(aHStack_a0);
  return param_1;
}
