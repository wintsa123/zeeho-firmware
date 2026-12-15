// 功能：实现 GetObjectInternal：查询、读取或获取所需数据；调用 AlibabaCloud::OSS::OssEncryptionClient::GetObjectInternal、allocator、std::__cxx11::string::string、ObjectMetaData::hasUserHeader、std::__cxx11::string::~string，使用字符串 "client-side-encryption-key"，根据条件分支处理，读写参数对象字段。
// 名称：GetObjectInternal
// 地址：0x1acc02
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssEncryptionClient::GetObjectInternal(AlibabaCloud::OSS::GetObjectRequest
   const&, AlibabaCloud::OSS::ObjectMetaData const&) const */

GetObjectRequest *
AlibabaCloud::OSS::OssEncryptionClient::GetObjectInternal
          (GetObjectRequest *param_1,ObjectMetaData *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r2;
  ObjectMetaData *in_r3;
  undefined1 auStack_34 [8];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"client-side-encryption-key",aaStack_14);
  iVar1 = ObjectMetaData::hasUserHeader(in_r3,asStack_2c);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  if (iVar1 == 0) {
    uVar2 = FUN_0017cf3a(param_2 + 4);
    FUN_0018ce54(param_1,uVar2,in_r2);
  }
  else {
    FUN_001a5f4c(auStack_34,param_2 + 0xc,param_2 + 0x14);
    uVar2 = FUN_001b5be2(auStack_34);
    FUN_001a6302(param_1,uVar2,param_2 + 4,in_r2,in_r3);
    FUN_001b5a3e(auStack_34);
  }
  return param_1;
}
