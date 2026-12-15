// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::MultiCopyObjectRequest::SrcBucket_abi_cxx11_、AlibabaCloud::OSS::MultiCopyObjectRequest::SrcKey_abi_cxx11_、AlibabaCloud::OSS::GetObjectMetaRequest::GetObjectMetaRequest、AlibabaCloud::OSS::OssResumableBaseRequest::Req…
// 名称：FUN_0018f690
// 地址：0x18f690
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0018f690(undefined4 param_1,undefined4 param_2,MultiCopyObjectRequest *param_3)

{
  char cVar1;
  char *pcVar2;
  string *psVar3;
  string *psVar4;
  int iVar5;
  undefined4 uVar6;
  ObjectMetaData *pOVar7;
  bool bVar8;
  undefined8 uVar9;
  longlong lVar10;
  CopyObjectRequest aCStack_598 [240];
  undefined1 auStack_4a8 [716];
  undefined1 auStack_1dc [148];
  GetObjectMetaRequest aGStack_148 [144];
  OssError aOStack_b8 [96];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  undefined8 local_20;
  int local_18;
  MultiCopyObjectRequest *local_14;

  local_14 = param_3;
  local_18 = (**(code **)(*(int *)param_3 + 0x14))(param_3);
  if (local_18 == 0) {
    psVar3 = (string *)AlibabaCloud::OSS::MultiCopyObjectRequest::SrcBucket_abi_cxx11_(param_3);
    psVar4 = (string *)AlibabaCloud::OSS::MultiCopyObjectRequest::SrcKey_abi_cxx11_(param_3);
    AlibabaCloud::OSS::GetObjectMetaRequest::GetObjectMetaRequest(aGStack_148,psVar3,psVar4);
    iVar5 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                      ((OssResumableBaseRequest *)param_3);
    if (iVar5 == 2) {
      uVar6 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                        ((OssResumableBaseRequest *)param_3);
      AlibabaCloud::OSS::OssObjectRequest::setRequestPayer((OssObjectRequest *)aGStack_148,uVar6);
    }
    AlibabaCloud::OSS::OssResumableBaseRequest::VersionId_abi_cxx11_
              ((OssResumableBaseRequest *)param_3);
    cVar1 = std::__cxx11::string::empty();
    if (cVar1 != '\x01') {
      psVar3 = (string *)
               AlibabaCloud::OSS::OssResumableBaseRequest::VersionId_abi_cxx11_
                         ((OssResumableBaseRequest *)param_3);
      AlibabaCloud::OSS::OssObjectRequest::setVersionId((OssObjectRequest *)aGStack_148,psVar3);
    }
    FUN_0018d48c(auStack_1dc,param_2,aGStack_148);
    cVar1 = FUN_0017ddee(auStack_1dc);
    if (cVar1 == '\x01') {
      pOVar7 = (ObjectMetaData *)FUN_00196cae(auStack_1dc);
      local_20 = AlibabaCloud::OSS::ObjectMetaData::ContentLength(pOVar7);
      uVar9 = AlibabaCloud::OSS::OssResumableBaseRequest::PartSize
                        ((OssResumableBaseRequest *)param_3);
      iVar5 = (int)((ulonglong)uVar9 >> 0x20);
      bVar8 = (uint)local_20 < (uint)uVar9;
      if ((int)((local_20._4_4_ - iVar5) - (uint)bVar8) < 0 ==
          (SBORROW4(local_20._4_4_,iVar5) != SBORROW4(local_20._4_4_ - iVar5,(uint)bVar8))) {
        FUN_001924f8(auStack_4a8,param_3,param_2,local_20._4_4_,local_20);
        FUN_002144dc(param_1,auStack_4a8);
        FUN_00192978(auStack_4a8);
      }
      else {
        psVar3 = (string *)
                 AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_
                           ((OssResumableBaseRequest *)param_3);
        psVar4 = (string *)
                 AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_
                           ((OssResumableBaseRequest *)param_3);
        pOVar7 = (ObjectMetaData *)AlibabaCloud::OSS::MultiCopyObjectRequest::MetaData(param_3);
        AlibabaCloud::OSS::CopyObjectRequest::CopyObjectRequest(aCStack_598,psVar3,psVar4,pOVar7);
        psVar3 = (string *)AlibabaCloud::OSS::MultiCopyObjectRequest::SrcBucket_abi_cxx11_(param_3);
        psVar4 = (string *)AlibabaCloud::OSS::MultiCopyObjectRequest::SrcKey_abi_cxx11_(param_3);
        AlibabaCloud::OSS::CopyObjectRequest::setCopySource(aCStack_598,psVar3,psVar4);
        iVar5 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                          ((OssResumableBaseRequest *)param_3);
        if (iVar5 == 2) {
          uVar6 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                            ((OssResumableBaseRequest *)param_3);
          AlibabaCloud::OSS::OssObjectRequest::setRequestPayer
                    ((OssObjectRequest *)aCStack_598,uVar6);
        }
        lVar10 = AlibabaCloud::OSS::OssResumableBaseRequest::TrafficLimit
                           ((OssResumableBaseRequest *)param_3);
        if (lVar10 != 0) {
          AlibabaCloud::OSS::OssResumableBaseRequest::TrafficLimit
                    ((OssResumableBaseRequest *)param_3);
          AlibabaCloud::OSS::CopyObjectRequest::setTrafficLimit(CONCAT44(aCStack_598,aCStack_598));
        }
        AlibabaCloud::OSS::OssResumableBaseRequest::VersionId_abi_cxx11_
                  ((OssResumableBaseRequest *)param_3);
        cVar1 = std::__cxx11::string::empty();
        if (cVar1 != '\x01') {
          psVar3 = (string *)
                   AlibabaCloud::OSS::OssResumableBaseRequest::VersionId_abi_cxx11_
                             ((OssResumableBaseRequest *)param_3);
          AlibabaCloud::OSS::OssObjectRequest::setVersionId((OssObjectRequest *)aCStack_598,psVar3);
        }
        FUN_0018d868(param_1,param_2,aCStack_598);
        AlibabaCloud::OSS::CopyObjectRequest::~CopyObjectRequest(aCStack_598);
      }
    }
    else {
      uVar6 = FUN_00196c96(auStack_1dc);
      FUN_00195d16(param_1,uVar6);
    }
    FUN_0017bcbe(auStack_1dc);
    AlibabaCloud::OSS::GetObjectMetaRequest::~GetObjectMetaRequest(aGStack_148);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_58,"ValidateError",aaStack_40);
    pcVar2 = (char *)AlibabaCloud::OSS::OssResumableBaseRequest::validateMessage
                               ((OssResumableBaseRequest *)local_14,local_18);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_3c,pcVar2,aaStack_24);
    AlibabaCloud::OSS::OssError::OssError(aOStack_b8,asStack_58,asStack_3c);
    FUN_00196c5e(param_1,aOStack_b8);
    AlibabaCloud::OSS::OssError::~OssError(aOStack_b8);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
    std::__cxx11::string::~string(asStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
  }
  return param_1;
}
