// 功能：实现 GetAnalyticsS3ExportFileFormatForName：转换、编码或序列化数据；调用 Aws::S3::Model::AnalyticsS3ExportFileFormatMapper::GetAnalyticsS3ExportFileFormatForName、std::__cxx11::string::c_str、Aws::Utils::HashingUtils::HashString、Aws::GetEnumOverflowContainer、Aws::Utils::EnumP…
// 名称：GetAnalyticsS3ExportFileFormatForName
// 地址：0x1cc9c0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AnalyticsS3ExportFileFormatMapper::GetAnalyticsS3ExportFileFormatForName(std::__cxx11::string
   const&) */

string * Aws::S3::Model::AnalyticsS3ExportFileFormatMapper::GetAnalyticsS3ExportFileFormatForName
                   (string *param_1)

{
  char *pcVar1;
  string *psVar2;
  int iVar3;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  psVar2 = (string *)Aws::Utils::HashingUtils::HashString(pcVar1);
  if (psVar2 == DAT_0034e5c0) {
    psVar2 = (string *)0x1;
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
