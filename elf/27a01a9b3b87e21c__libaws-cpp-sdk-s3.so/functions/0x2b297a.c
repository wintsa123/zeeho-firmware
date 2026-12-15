// 功能：析构 StorageClassAnalysisDataExport 对象。
// 名称：~StorageClassAnalysisDataExport
// 地址：0x2b297a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::StorageClassAnalysisDataExport::~StorageClassAnalysisDataExport() */

StorageClassAnalysisDataExport * __thiscall
Aws::S3::Model::StorageClassAnalysisDataExport::~StorageClassAnalysisDataExport
          (StorageClassAnalysisDataExport *this)

{
  AnalyticsExportDestination::~AnalyticsExportDestination((AnalyticsExportDestination *)(this + 8));
  return this;
}
