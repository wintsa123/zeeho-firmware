// 功能：析构 CSVOutput 对象。
// 名称：~CSVOutput
// 地址：0x2b54f8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CSVOutput::~CSVOutput() */

CSVOutput * __thiscall Aws::S3::Model::CSVOutput::~CSVOutput(CSVOutput *this)

{
  std::__cxx11::string::~string((string *)(this + 0x5c));
  std::__cxx11::string::~string((string *)(this + 0x40));
  std::__cxx11::string::~string((string *)(this + 0x24));
  std::__cxx11::string::~string((string *)(this + 8));
  return this;
}
