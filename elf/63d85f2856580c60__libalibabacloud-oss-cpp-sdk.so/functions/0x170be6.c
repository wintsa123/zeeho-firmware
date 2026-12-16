// 功能：实现 GetObjectMeta：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssClient::GetObjectMeta、FUN_0017cf3a、GetObjectMetaRequest::GetObjectMetaRequest、FUN_0018d48c、GetObjectMetaRequest::~GetObjectMetaRequest，读写参数对象字段，返回处理结果。
// 名称：GetObjectMeta
// 地址：0x170be6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::GetObjectMeta(std::__cxx11::string const&, std::__cxx11::string
   const&) const */

string * AlibabaCloud::OSS::OssClient::GetObjectMeta(string *param_1,string *param_2)

{
  undefined4 uVar1;
  string *in_r2;
  string *in_r3;
  GetObjectMetaRequest aGStack_a0 [148];

  uVar1 = FUN_0017cf3a(param_2 + 4);
  GetObjectMetaRequest::GetObjectMetaRequest(aGStack_a0,in_r2,in_r3);
  FUN_0018d48c(param_1,uVar1,aGStack_a0);
  GetObjectMetaRequest::~GetObjectMetaRequest(aGStack_a0);
  return param_1;
}
