// 功能：构造 MemoryOutputStream 对象。
// 名称：MemoryOutputStream
// 地址：0x37680
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::MemoryOutputStream::MemoryOutputStream(google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl*,
   std::__cxx11::string const&, std::__cxx11::string const&) */

MemoryOutputStream * __thiscall
google::protobuf::compiler::CommandLineInterface::MemoryOutputStream::MemoryOutputStream
          (MemoryOutputStream *this,GeneratorContextImpl *param_1,string *param_2,string *param_3)

{
  StringOutputStream *this_00;
  int iVar1;
  int iVar2;

  *(MemoryOutputStream **)(this + 8) = this + 0x10;
  iVar1 = *(int *)param_2;
  iVar2 = *(int *)(param_2 + 4);
  *(undefined ***)this = &PTR__MemoryOutputStream_000a0658;
  *(GeneratorContextImpl **)(this + 4) = param_1;
  std::__cxx11::string::_M_construct<char*>(this + 8,iVar1,iVar2 + iVar1,0);
  iVar1 = *(int *)(param_3 + 4);
  *(MemoryOutputStream **)(this + 0x20) = this + 0x28;
  std::__cxx11::string::_M_construct<char*>(this + 0x20,*(int *)param_3,iVar1 + *(int *)param_3,0);
  *(MemoryOutputStream **)(this + 0x38) = this + 0x40;
  *(undefined4 *)(this + 0x3c) = 0;
  this[0x40] = (MemoryOutputStream)0x0;
  this_00 = operator_new(8);
  google::protobuf::io::StringOutputStream::StringOutputStream(this_00,(string *)(this + 0x38));
  *(StringOutputStream **)(this + 0x50) = this_00;
  return this;
}
