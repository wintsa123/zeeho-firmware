// 功能：构造 StorageClassAnalysis 对象。
// 名称：StorageClassAnalysis
// 地址：0x221592
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::StorageClassAnalysis::StorageClassAnalysis(Aws::Utils::Xml::XmlNode const&) */

StorageClassAnalysis * __thiscall
Aws::S3::Model::StorageClassAnalysis::StorageClassAnalysis
          (StorageClassAnalysis *this,XmlNode *param_1)

{
  StorageClassAnalysisDataExport::StorageClassAnalysisDataExport
            ((StorageClassAnalysisDataExport *)this);
  this[0x6c] = (StorageClassAnalysis)0x0;
  operator=(this,param_1);
  return this;
}
