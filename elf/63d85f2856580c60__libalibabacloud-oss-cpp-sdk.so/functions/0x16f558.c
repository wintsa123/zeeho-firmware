// 功能：实现 SetBucketAcl：设置、写入或发送数据；调用 AlibabaCloud::OSS::OssClient::SetBucketAcl、FUN_0017cf3a、SetBucketAclRequest::SetBucketAclRequest、FUN_00189636、SetBucketAclRequest::~SetBucketAclRequest，读写参数对象字段，返回处理结果。
// 名称：SetBucketAcl
// 地址：0x16f558
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::SetBucketAcl(std::__cxx11::string const&,
   AlibabaCloud::OSS::CannedAccessControlList) const */

undefined4
AlibabaCloud::OSS::OssClient::SetBucketAcl
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  SetBucketAclRequest aSStack_88 [124];

  uVar1 = FUN_0017cf3a(param_2 + 4);
  SetBucketAclRequest::SetBucketAclRequest(aSStack_88,param_3,param_4);
  FUN_00189636(param_1,uVar1,aSStack_88);
  SetBucketAclRequest::~SetBucketAclRequest(aSStack_88);
  return param_1;
}
