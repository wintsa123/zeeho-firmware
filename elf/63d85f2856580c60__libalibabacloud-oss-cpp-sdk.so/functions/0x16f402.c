// 功能：实现 ListBuckets：处理相关业务逻辑；调用 AlibabaCloud::OSS::OssClient::ListBuckets、FUN_0017cf3a、ListBucketsRequest::ListBucketsRequest、FUN_001893d0、ListBucketsRequest::~ListBucketsRequest，返回处理结果。
// 名称：ListBuckets
// 地址：0x16f402
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::ListBuckets() const */

undefined4 AlibabaCloud::OSS::OssClient::ListBuckets(void)

{
  undefined4 in_r0;
  undefined4 uVar1;
  int in_r1;
  ListBucketsRequest aLStack_f8 [236];

  uVar1 = FUN_0017cf3a(in_r1 + 4);
  ListBucketsRequest::ListBucketsRequest(aLStack_f8);
  FUN_001893d0(in_r0,uVar1,aLStack_f8);
  ListBucketsRequest::~ListBucketsRequest(aLStack_f8);
  return in_r0;
}
