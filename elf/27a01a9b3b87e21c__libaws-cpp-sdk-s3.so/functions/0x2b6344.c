// 功能：析构 OutputSerialization 对象。
// 名称：~OutputSerialization
// 地址：0x2b6344
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::OutputSerialization::~OutputSerialization() */

OutputSerialization * __thiscall
Aws::S3::Model::OutputSerialization::~OutputSerialization(OutputSerialization *this)

{
  JSONOutput::~JSONOutput((JSONOutput *)(this + 0x7c));
  CSVOutput::~CSVOutput((CSVOutput *)this);
  return this;
}
