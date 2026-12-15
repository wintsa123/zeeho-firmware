// 功能：实现 GetIntelligentTieringAccessTierForName：查询、读取或获取所需数据；调用 Aws::S3::Model::IntelligentTieringAccessTierMapper::GetIntelligentTieringAccessTierForName、std::__cxx11::string::c_str、Aws::Utils::HashingUtils::HashString、Aws::GetEnumOverflowContainer、Aws::Utils::E…
// 名称：GetIntelligentTieringAccessTierForName
// 地址：0x1f3190
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::IntelligentTieringAccessTierMapper::GetIntelligentTieringAccessTierForName(std::__cxx11::string
   const&) */

string * Aws::S3::Model::IntelligentTieringAccessTierMapper::GetIntelligentTieringAccessTierForName
                   (string *param_1)

{
  char *pcVar1;
  string *psVar2;
  int iVar3;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  psVar2 = (string *)Aws::Utils::HashingUtils::HashString(pcVar1);
  if (psVar2 == *(string **)(_FUN_001f31ec + 0x1f31ae)) {
    psVar2 = (string *)0x1;
  }
  else if (psVar2 == *(string **)(FUN_001f31ec + 0x1f31be)) {
    psVar2 = (string *)0x2;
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
