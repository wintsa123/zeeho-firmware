// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::OssResumableBaseRequest::ObjectSize、AlibabaCloud::OSS::OssResumableBaseRequest::PartSize、AlibabaCloud::OSS::UploadObjectRequest::FilePath_abi_cxx11_、AlibabaCloud::OSS::UploadObjectRequest::FilePathW_abi_cxx11_、FUN_0…
// 名称：FUN_0018f404
// 地址：0x18f404
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0018f404(undefined4 param_1,undefined4 param_2,OssResumableBaseRequest *param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  string *psVar5;
  string *psVar6;
  ObjectMetaData *pOVar7;
  function *this;
  TransferProgress *pTVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  longlong lVar15;
  PutObjectRequest aPStack_208 [328];
  shared_ptr asStack_c0 [8];
  OssError aOStack_b8 [96];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  shared_ptr<std::iostream> asStack_20 [8];
  int local_18;
  OssResumableBaseRequest *local_14;

  local_14 = param_3;
  local_18 = (**(code **)(*(int *)param_3 + 0x14))(param_3);
  if (local_18 == 0) {
    uVar13 = AlibabaCloud::OSS::OssResumableBaseRequest::ObjectSize(param_3);
    uVar10 = (uint)((ulonglong)uVar13 >> 0x20);
    uVar14 = AlibabaCloud::OSS::OssResumableBaseRequest::PartSize(param_3);
    uVar11 = (uint)((ulonglong)uVar14 >> 0x20);
    bVar12 = uVar10 <= uVar11;
    if (uVar11 == uVar10) {
      bVar12 = (uint)uVar13 <= (uint)uVar14;
    }
    if (bVar12) {
      uVar2 = AlibabaCloud::OSS::UploadObjectRequest::FilePath_abi_cxx11_
                        ((UploadObjectRequest *)param_3);
      uVar3 = AlibabaCloud::OSS::UploadObjectRequest::FilePathW_abi_cxx11_
                        ((UploadObjectRequest *)param_3);
      uVar4 = std::operator|(8,4);
      FUN_002256da(asStack_c0,uVar2,uVar3,uVar4);
      psVar5 = (string *)AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_(param_3);
      psVar6 = (string *)AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_(param_3);
      std::shared_ptr<std::iostream>::shared_ptr<std::fstream,void>(asStack_20,asStack_c0);
      pOVar7 = (ObjectMetaData *)
               AlibabaCloud::OSS::UploadObjectRequest::MetaData((UploadObjectRequest *)param_3);
      AlibabaCloud::OSS::PutObjectRequest::PutObjectRequest
                (aPStack_208,psVar5,psVar6,(shared_ptr *)asStack_20,pOVar7);
      std::shared_ptr<std::iostream>::~shared_ptr(asStack_20);
      this = (function *)
             AlibabaCloud::OSS::ServiceRequest::TransferProgress((ServiceRequest *)param_3);
      bVar12 = std::function::operator_cast_to_bool(this);
      if (bVar12) {
        pTVar8 = (TransferProgress *)
                 AlibabaCloud::OSS::ServiceRequest::TransferProgress((ServiceRequest *)param_3);
        AlibabaCloud::OSS::ServiceRequest::setTransferProgress((ServiceRequest *)aPStack_208,pTVar8)
        ;
      }
      iVar9 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer(param_3);
      if (iVar9 == 2) {
        uVar2 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer(param_3);
        AlibabaCloud::OSS::OssObjectRequest::setRequestPayer((OssObjectRequest *)aPStack_208,uVar2);
      }
      lVar15 = AlibabaCloud::OSS::OssResumableBaseRequest::TrafficLimit(param_3);
      if (lVar15 != 0) {
        AlibabaCloud::OSS::OssResumableBaseRequest::TrafficLimit(param_3);
        AlibabaCloud::OSS::PutObjectRequest::setTrafficLimit(CONCAT44(aPStack_208,aPStack_208));
      }
      FUN_0018cf36(param_1,param_2,aPStack_208);
      AlibabaCloud::OSS::PutObjectRequest::~PutObjectRequest(aPStack_208);
      std::shared_ptr<std::fstream>::~shared_ptr((shared_ptr<std::fstream> *)asStack_c0);
    }
    else {
      FUN_00220368(aPStack_208,param_3,param_2);
      FUN_002207fa(param_1,aPStack_208);
      FUN_00192930(aPStack_208);
    }
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_58,"ValidateError",aaStack_40);
    pcVar1 = (char *)AlibabaCloud::OSS::OssResumableBaseRequest::validateMessage(local_14,local_18);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_3c,pcVar1,aaStack_24);
    AlibabaCloud::OSS::OssError::OssError(aOStack_b8,asStack_58,asStack_3c);
    FUN_00196542(param_1,aOStack_b8);
    AlibabaCloud::OSS::OssError::~OssError(aOStack_b8);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
    std::__cxx11::string::~string(asStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
  }
  return param_1;
}
