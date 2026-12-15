// 功能：实现 ListObjects：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssClient::ListObjects、ListObjectsRequest::ListObjectsRequest、ListObjectsRequest::setPrefix、FUN_0017cf3a、FUN_0018c914，读写参数对象字段，返回处理结果。
// 名称：ListObjects
// 地址：0x17039e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::ListObjects(std::__cxx11::string const&, std::__cxx11::string
   const&) const */

string * AlibabaCloud::OSS::OssClient::ListObjects(string *param_1,string *param_2)

{
  undefined4 uVar1;
  string *in_r2;
  string *in_r3;
  ListObjectsRequest aLStack_f8 [240];

  ListObjectsRequest::ListObjectsRequest(aLStack_f8,in_r2);
  ListObjectsRequest::setPrefix(aLStack_f8,in_r3);
  uVar1 = FUN_0017cf3a(param_2 + 4);
  FUN_0018c914(param_1,uVar1,aLStack_f8);
  ListObjectsRequest::~ListObjectsRequest(aLStack_f8);
  return param_1;
}
