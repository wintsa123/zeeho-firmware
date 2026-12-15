// 功能：实现 ListObjectsAsync：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssClient::ListObjectsAsync、ListObjectsRequest::ListObjectsRequest、FUN_0017d68c、shared_ptr、FUN_0017cf3a，返回处理结果。
// 名称：ListObjectsAsync
// 地址：0x171572
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::ListObjectsAsync(AlibabaCloud::OSS::ListObjectsRequest const&,
   std::function<void (AlibabaCloud::OSS::OssClient const*, AlibabaCloud::OSS::ListObjectsRequest
   const&, AlibabaCloud::OSS::Outcome<AlibabaCloud::OSS::OssError,
   AlibabaCloud::OSS::ListObjectsResult> const&,
   std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext const> const&)> const&,
   std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext const> const&) const */

void __thiscall
AlibabaCloud::OSS::OssClient::ListObjectsAsync
          (OssClient *this,ListObjectsRequest *param_1,function *param_2,shared_ptr *param_3)

{
  undefined4 uVar1;
  Runnable *pRVar2;
  OssClient *local_240;
  ListObjectsRequest aLStack_23c [240];
  undefined1 auStack_14c [16];
  shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const> asStack_13c [8];
  function<void()> afStack_134 [16];
  undefined1 auStack_124 [272];

  local_240 = this;
  ListObjectsRequest::ListObjectsRequest(aLStack_23c,param_1);
  FUN_0017d68c(auStack_14c,param_2);
  std::shared_ptr<AlibabaCloud::OSS::AsyncCallerContext_const>::shared_ptr(asStack_13c,param_3);
  uVar1 = FUN_0017cf3a(this + 4);
  FUN_00171520(auStack_124,&local_240);
  FUN_00172abc(afStack_134,auStack_124);
  pRVar2 = operator_new(0x10);
  Runnable::Runnable(pRVar2,afStack_134);
  FUN_001877ca(uVar1,pRVar2);
  std::function<void()>::~function(afStack_134);
  FUN_0017149c(auStack_124);
  FUN_0017149c(&local_240);
  return;
}
