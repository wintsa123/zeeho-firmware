// 功能：实现 ListParsedFiles：处理相关业务逻辑；调用 google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl::ListParsedFiles，操作全局量 LAB_00034c04，返回处理结果。
// 名称：ListParsedFiles
// 地址：0x3b554
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl::ListParsedFiles(std::vector<google::protobuf::FileDescriptor
   const*, std::allocator<google::protobuf::FileDescriptor const*> >*) */

void __thiscall
google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl::ListParsedFiles
          (GeneratorContextImpl *this,vector *param_1)

{
  (*(code *)&LAB_00034c04)(param_1,*(undefined4 *)(this + 0x1c));
  return;
}
