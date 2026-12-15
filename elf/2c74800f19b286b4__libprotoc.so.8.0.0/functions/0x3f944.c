// 功能：读取并返回 this 偏移 0x14 处的字段。
// 名称：GetCachedSize
// 地址：0x3f944
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse_File::GetCachedSize() const */

undefined4 __thiscall
google::protobuf::compiler::CodeGeneratorResponse_File::GetCachedSize
          (CodeGeneratorResponse_File *this)

{
  return *(undefined4 *)(this + 0x14);
}
