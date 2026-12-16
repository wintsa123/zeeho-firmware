// 功能：实现 ResumableUploadObject：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssEncryptionClient::ResumableUploadObject、OssResumableBaseRequest::ObjectSize、OssResumableBaseRequest::PartSize、FUN_001ac93e、PutObject，使用字符串 "ValidateError"，根据条件分支处理，返回处理结果。
// 名称：ResumableUploadObject
// 地址：0x1ad566
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssEncryptionClient::ResumableUploadObject(AlibabaCloud::OSS::UploadObjectRequest
   const&) const */

UploadObjectRequest *
AlibabaCloud::OSS::OssEncryptionClient::ResumableUploadObject(UploadObjectRequest *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int in_r1;
  uint uVar3;
  uint uVar4;
  OssResumableBaseRequest *in_r2;
  bool bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  PutObjectRequest aPStack_2c0 [528];
  OssError aOStack_b0 [96];
  string asStack_50 [24];
  allocator aaStack_38 [4];
  string asStack_34 [24];
  allocator aaStack_1c [4];
  int local_18;
  OssResumableBaseRequest *local_14;

  local_14 = in_r2;
  local_18 = (**(code **)(*(int *)in_r2 + 0x14))(in_r2);
  if (local_18 == 0) {
    uVar6 = OssResumableBaseRequest::ObjectSize(in_r2);
    uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
    uVar7 = OssResumableBaseRequest::PartSize(in_r2);
    uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
    bVar5 = uVar3 <= uVar4;
    if (uVar4 == uVar3) {
      bVar5 = (uint)uVar6 <= (uint)uVar7;
    }
    if (bVar5) {
      FUN_001ac93e(aPStack_2c0,in_r2);
      PutObject((PutObjectRequest *)param_1);
      PutObjectRequest::~PutObjectRequest(aPStack_2c0);
    }
    else {
      uVar2 = FUN_0017ffc0(in_r1 + 4);
      FUN_001b5268(aPStack_2c0,in_r2,in_r1,uVar2);
      FUN_002207fa(param_1,aPStack_2c0);
      FUN_001b5a58(aPStack_2c0);
    }
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_50,"ValidateError",aaStack_38);
    pcVar1 = (char *)OssResumableBaseRequest::validateMessage(local_14,local_18);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_34,pcVar1,aaStack_1c);
    OssError::OssError(aOStack_b0,asStack_50,asStack_34);
    FUN_00196542(param_1,aOStack_b0);
    OssError::~OssError(aOStack_b0);
    std::__cxx11::string::~string(asStack_34);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
    std::__cxx11::string::~string(asStack_50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
  }
  return param_1;
}
