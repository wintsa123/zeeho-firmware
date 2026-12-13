// 功能：将调用转交给 OpenVirtualFile。
// 名称：Open
// 地址：0x98d18
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::DiskSourceTree::Open(std::__cxx11::string const&) */

void __thiscall
google::protobuf::compiler::DiskSourceTree::Open(DiskSourceTree *this,string *param_1)

{
  OpenVirtualFile(this,param_1,(string *)0x0);
  return;
}
