// 功能：构造 StorageClassAnalysis 对象。
// 名称：StorageClassAnalysis
// 地址：0x2c5962
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::StorageClassAnalysis::StorageClassAnalysis(Aws::S3::Model::StorageClassAnalysis&&)
    */

StorageClassAnalysis * __thiscall
Aws::S3::Model::StorageClassAnalysis::StorageClassAnalysis
          (StorageClassAnalysis *this,StorageClassAnalysis *param_1)

{
  StorageClassAnalysisDataExport::StorageClassAnalysisDataExport
            ((StorageClassAnalysisDataExport *)this,(StorageClassAnalysisDataExport *)param_1);
  this[0x6c] = param_1[0x6c];
  return this;
}
