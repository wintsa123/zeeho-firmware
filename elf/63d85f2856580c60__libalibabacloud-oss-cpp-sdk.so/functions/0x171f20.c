// 功能：实现 ListObjectsCallable：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssClient::ListObjectsCallable、ListObjectsRequest::ListObjectsRequest、FUN_00172c60、FUN_00171eaa、FUN_0017cf3a，返回处理结果。
// 名称：ListObjectsCallable
// 地址：0x171f20
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::ListObjectsCallable(AlibabaCloud::OSS::ListObjectsRequest const&)
   const */

ListObjectsRequest * AlibabaCloud::OSS::OssClient::ListObjectsCallable(ListObjectsRequest *param_1)

{
  undefined4 uVar1;
  Runnable *pRVar2;
  int in_r1;
  ListObjectsRequest *in_r2;
  undefined1 auStack_12c [8];
  undefined1 local_124 [4];
  ListObjectsRequest aLStack_120 [240];
  function<void()> afStack_30 [16];
  undefined1 auStack_20 [12];

  ListObjectsRequest::ListObjectsRequest(aLStack_120,in_r2);
  FUN_00172c60(auStack_12c,local_124);
  FUN_00171eaa(local_124);
  uVar1 = FUN_0017cf3a(in_r1 + 4);
  FUN_0017c4d0(auStack_20,auStack_12c);
  FUN_00172c9c(afStack_30,auStack_20);
  pRVar2 = operator_new(0x10);
  Runnable::Runnable(pRVar2,afStack_30);
  FUN_001877ca(uVar1,pRVar2);
  std::function<void()>::~function(afStack_30);
  FUN_00171ee6(auStack_20);
  uVar1 = FUN_0017db58(auStack_12c);
  FUN_0017db70(param_1,uVar1);
  FUN_0017c48a(auStack_12c);
  return param_1;
}
