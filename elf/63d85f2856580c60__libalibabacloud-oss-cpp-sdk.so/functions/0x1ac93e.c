// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::UploadObjectRequest::FilePath_abi_cxx11_、std::make_shared<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode>、std::shared_ptr<std::iostream>::shared_ptr<std::fstream,void>、shared_ptr、AlibabaCloud::OSS::OssR…
// 名称：FUN_001ac93e
// 地址：0x1ac93e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

PutObjectRequest * FUN_001ac93e(PutObjectRequest *param_1,UploadObjectRequest *param_2)

{
  bool bVar1;
  _Ios_Openmode *p_Var2;
  string *psVar3;
  string *psVar4;
  ObjectMetaData *pOVar5;
  function *this;
  TransferProgress *pTVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  longlong lVar9;
  shared_ptr<std::iostream> asStack_24 [8];
  string asStack_1c [8];
  undefined4 local_14;

  p_Var2 = (_Ios_Openmode *)AlibabaCloud::OSS::UploadObjectRequest::FilePath_abi_cxx11_(param_2);
  local_14 = std::operator|(8,4);
  std::make_shared<std::fstream,std::__cxx11::string_const&,std::_Ios_Openmode>(asStack_1c,p_Var2);
  std::shared_ptr<std::iostream>::shared_ptr<std::fstream,void>(asStack_24,(shared_ptr *)asStack_1c)
  ;
  std::shared_ptr<std::fstream>::~shared_ptr((shared_ptr<std::fstream> *)asStack_1c);
  psVar3 = (string *)
           AlibabaCloud::OSS::OssResumableBaseRequest::Bucket_abi_cxx11_
                     ((OssResumableBaseRequest *)param_2);
  psVar4 = (string *)
           AlibabaCloud::OSS::OssResumableBaseRequest::Key_abi_cxx11_
                     ((OssResumableBaseRequest *)param_2);
  pOVar5 = (ObjectMetaData *)AlibabaCloud::OSS::UploadObjectRequest::MetaData(param_2);
  AlibabaCloud::OSS::PutObjectRequest::PutObjectRequest
            (param_1,psVar3,psVar4,(shared_ptr *)asStack_24,pOVar5);
  this = (function *)AlibabaCloud::OSS::ServiceRequest::TransferProgress((ServiceRequest *)param_2);
  bVar1 = std::function::operator_cast_to_bool(this);
  if (bVar1) {
    pTVar6 = (TransferProgress *)
             AlibabaCloud::OSS::ServiceRequest::TransferProgress((ServiceRequest *)param_2);
    AlibabaCloud::OSS::ServiceRequest::setTransferProgress((ServiceRequest *)param_1,pTVar6);
  }
  iVar7 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                    ((OssResumableBaseRequest *)param_2);
  if (iVar7 == 2) {
    uVar8 = AlibabaCloud::OSS::OssResumableBaseRequest::RequestPayer
                      ((OssResumableBaseRequest *)param_2);
    AlibabaCloud::OSS::OssObjectRequest::setRequestPayer((OssObjectRequest *)param_1,uVar8);
  }
  lVar9 = AlibabaCloud::OSS::OssResumableBaseRequest::TrafficLimit
                    ((OssResumableBaseRequest *)param_2);
  if (lVar9 != 0) {
    AlibabaCloud::OSS::OssResumableBaseRequest::TrafficLimit((OssResumableBaseRequest *)param_2);
    AlibabaCloud::OSS::PutObjectRequest::setTrafficLimit(CONCAT44(extraout_r1,param_1));
  }
  std::shared_ptr<std::iostream>::~shared_ptr(asStack_24);
  return param_1;
}
