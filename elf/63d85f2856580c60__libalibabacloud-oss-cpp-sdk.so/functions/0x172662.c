// 功能：实现 DoesObjectExist：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssClient::DoesObjectExist、FUN_0017cf3a、GetObjectMetaRequest::GetObjectMetaRequest、FUN_0018d48c、FUN_0017ddee，返回处理结果。
// 名称：DoesObjectExist
// 地址：0x172662
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::DoesObjectExist(std::__cxx11::string const&, std::__cxx11::string
   const&) const */

undefined4 __thiscall
AlibabaCloud::OSS::OssClient::DoesObjectExist(OssClient *this,string *param_1,string *param_2)

{
  undefined4 uVar1;
  undefined1 auStack_134 [148];
  GetObjectMetaRequest aGStack_a0 [148];

  uVar1 = FUN_0017cf3a(this + 4);
  GetObjectMetaRequest::GetObjectMetaRequest(aGStack_a0,param_1,param_2);
  FUN_0018d48c(auStack_134,uVar1,aGStack_a0);
  uVar1 = FUN_0017ddee(auStack_134);
  FUN_0017bcbe(auStack_134);
  GetObjectMetaRequest::~GetObjectMetaRequest(aGStack_a0);
  return uVar1;
}
