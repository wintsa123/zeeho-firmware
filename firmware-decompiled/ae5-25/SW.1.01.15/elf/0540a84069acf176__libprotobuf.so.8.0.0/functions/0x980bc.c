// 功能：析构 SourceTree 对象。
// 名称：~SourceTree
// 地址：0x980bc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::SourceTree::~SourceTree() */

SourceTree * __thiscall google::protobuf::compiler::SourceTree::~SourceTree(SourceTree *this)

{
  ~SourceTree(this);
  operator_delete(this,4);
  return this;
}
