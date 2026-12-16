// 功能：构造 FileGenerator 对象。
// 名称：FileGenerator
// 地址：0x57d8c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::FileGenerator::FileGenerator(google::protobuf::FileDescriptor
   const*) */

FileGenerator * __thiscall
google::protobuf::compiler::java::FileGenerator::FileGenerator
          (FileGenerator *this,FileDescriptor *param_1)

{
  *(FileDescriptor **)this = param_1;
  FileJavaPackage_abi_cxx11_((java *)(this + 4),param_1);
  FileClassName_abi_cxx11_((java *)(this + 0x1c),param_1);
  return this;
}
