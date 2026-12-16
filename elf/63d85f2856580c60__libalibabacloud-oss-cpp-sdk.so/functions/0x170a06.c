// 功能：实现 DeleteObject：清理、释放相关资源或注销对象；调用 AlibabaCloud::OSS::OssClient::DeleteObject、FUN_0017cf3a、DeleteObjectRequest::DeleteObjectRequest、FUN_0018cffc、DeleteObjectRequest::~DeleteObjectRequest，读写参数对象字段，返回处理结果。
// 名称：DeleteObject
// 地址：0x170a06
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::DeleteObject(std::__cxx11::string const&, std::__cxx11::string
   const&) const */

string * AlibabaCloud::OSS::OssClient::DeleteObject(string *param_1,string *param_2)

{
  undefined4 uVar1;
  string *in_r2;
  string *in_r3;
  DeleteObjectRequest aDStack_a0 [148];

  uVar1 = FUN_0017cf3a(param_2 + 4);
  DeleteObjectRequest::DeleteObjectRequest(aDStack_a0,in_r2,in_r3);
  FUN_0018cffc(param_1,uVar1,aDStack_a0);
  DeleteObjectRequest::~DeleteObjectRequest(aDStack_a0);
  return param_1;
}
