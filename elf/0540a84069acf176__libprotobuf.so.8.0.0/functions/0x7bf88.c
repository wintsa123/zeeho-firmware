// 功能：析构 SourceCodeInfo 对象。
// 名称：~SourceCodeInfo
// 地址：0x7bf88
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SourceCodeInfo::~SourceCodeInfo() */

SourceCodeInfo * __thiscall google::protobuf::SourceCodeInfo::~SourceCodeInfo(SourceCodeInfo *this)

{
  ~SourceCodeInfo(this);
  operator_delete(this,0x20);
  return this;
}
