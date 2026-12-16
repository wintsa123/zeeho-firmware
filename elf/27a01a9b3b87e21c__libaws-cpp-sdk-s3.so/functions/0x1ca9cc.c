// 功能：实现 GetCredentials：查询、读取或获取所需数据；调用 Aws::S3::S3ExpressSigner::GetCredentials、S3ExpressIdentity::getAccessKeyId_abi_cxx11_、S3ExpressIdentity::getSecretKeyId_abi_cxx11_、Auth::AWSCredentials::AWSCredentials、S3ExpressIdentity::~S3ExpressIdentity，返回处理结果。
// 名称：GetCredentials
// 地址：0x1ca9cc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3ExpressSigner::GetCredentials(std::shared_ptr<Aws::Http::ServiceSpecificParameters>
   const&) const */

shared_ptr * Aws::S3::S3ExpressSigner::GetCredentials(shared_ptr *param_1)

{
  undefined4 *puVar1;
  string *psVar2;
  string *psVar3;
  int in_r1;
  undefined4 in_r2;
  S3ExpressIdentity aSStack_68 [92];

  puVar1 = (undefined4 *)
           std::
           __shared_ptr_access<Aws::S3::S3ExpressIdentityProvider,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<Aws::S3::S3ExpressIdentityProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(in_r1 + 0x180));
  (**(code **)*puVar1)(aSStack_68,puVar1,in_r2);
  psVar2 = (string *)S3ExpressIdentity::getAccessKeyId_abi_cxx11_(aSStack_68);
  psVar3 = (string *)S3ExpressIdentity::getSecretKeyId_abi_cxx11_(aSStack_68);
  Auth::AWSCredentials::AWSCredentials((AWSCredentials *)param_1,psVar2,psVar3);
  S3ExpressIdentity::~S3ExpressIdentity(aSStack_68);
  return param_1;
}
