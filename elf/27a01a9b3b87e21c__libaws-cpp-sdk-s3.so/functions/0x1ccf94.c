// 功能：实现 GetBucketCannedACLForName：查询、读取或获取所需数据；调用 Aws::S3::Model::BucketCannedACLMapper::GetBucketCannedACLForName、std::__cxx11::string::c_str、Aws::Utils::HashingUtils::HashString、Aws::GetEnumOverflowContainer、Aws::Utils::EnumParseOverflowContainer::StoreOverflo…
// 名称：GetBucketCannedACLForName
// 地址：0x1ccf94
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::BucketCannedACLMapper::GetBucketCannedACLForName(std::__cxx11::string const&) */

string * Aws::S3::Model::BucketCannedACLMapper::GetBucketCannedACLForName(string *param_1)

{
  char *pcVar1;
  string *psVar2;
  int iVar3;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  psVar2 = (string *)Aws::Utils::HashingUtils::HashString(pcVar1);
  if (psVar2 == DAT_0034e5d4) {
    psVar2 = (string *)0x1;
  }
  else if (psVar2 == DAT_0034e5d8) {
    psVar2 = (string *)0x2;
  }
  else if (psVar2 == DAT_0034e5dc) {
    psVar2 = (string *)0x3;
  }
  else if (psVar2 == DAT_0034e5e0) {
    psVar2 = (string *)0x4;
  }
  else {
    iVar3 = Aws::GetEnumOverflowContainer();
    if (iVar3 == 0) {
      psVar2 = (string *)0x0;
    }
    else {
      Aws::Utils::EnumParseOverflowContainer::StoreOverflow(iVar3,psVar2);
    }
  }
  return psVar2;
}
