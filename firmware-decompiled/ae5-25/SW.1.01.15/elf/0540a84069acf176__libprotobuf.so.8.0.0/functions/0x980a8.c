// 功能：析构 DiskSourceTree 对象。
// 名称：~DiskSourceTree
// 地址：0x980a8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::DiskSourceTree::~DiskSourceTree() */

DiskSourceTree * __thiscall
google::protobuf::compiler::DiskSourceTree::~DiskSourceTree(DiskSourceTree *this)

{
  ~DiskSourceTree(this);
  operator_delete(this,0x10);
  return this;
}
