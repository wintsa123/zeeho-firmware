// 功能：析构 MultiFileErrorCollector 对象。
// 名称：~MultiFileErrorCollector
// 地址：0x97f80
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::MultiFileErrorCollector::~MultiFileErrorCollector() */

MultiFileErrorCollector * __thiscall
google::protobuf::compiler::MultiFileErrorCollector::~MultiFileErrorCollector
          (MultiFileErrorCollector *this)

{
  ~MultiFileErrorCollector(this);
  operator_delete(this,4);
  return this;
}
