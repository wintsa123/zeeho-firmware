// 功能：构造 GeneratorContextImpl 对象。
// 名称：GeneratorContextImpl
// 地址：0x36b08
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl::GeneratorContextImpl(std::vector<google::protobuf::FileDescriptor
   const*, std::allocator<google::protobuf::FileDescriptor const*> > const&) */

void __thiscall
google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl::GeneratorContextImpl
          (GeneratorContextImpl *this,vector *param_1)

{
  *(GeneratorContextImpl **)(this + 0x10) = this + 8;
  *(GeneratorContextImpl **)(this + 0x14) = this + 8;
  *(undefined ***)this = &PTR__GeneratorContextImpl_000a063c;
  *(vector **)(this + 0x1c) = param_1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x20] = (GeneratorContextImpl)0x0;
  return;
}
