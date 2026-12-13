// 功能：功能未能确认；可见对 DescriptorPool::FindFileByName 的调用。
// 名称：Import
// 地址：0x98040
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Importer::Import(std::__cxx11::string const&) */

void google::protobuf::compiler::Importer::Import(string *param_1)

{
  string *in_r1;

  DescriptorPool::FindFileByName((DescriptorPool *)(param_1 + 0x30),in_r1);
  return;
}
