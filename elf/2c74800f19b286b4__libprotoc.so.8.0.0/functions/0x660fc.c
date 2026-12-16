// 功能：实现 GetBoxedType[abi:cxx11]：查询、读取或获取所需数据；调用 google::protobuf::compiler::java::RepeatedStringFieldGenerator::GetBoxedType_abi_cxx11_，读写参数对象字段，返回处理结果。
// 名称：GetBoxedType[abi:cxx11]
// 地址：0x660fc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::RepeatedStringFieldGenerator::GetBoxedType[abi:cxx11]() const
    */

RepeatedStringFieldGenerator * __thiscall
google::protobuf::compiler::java::RepeatedStringFieldGenerator::GetBoxedType_abi_cxx11_
          (RepeatedStringFieldGenerator *this)

{
  *(RepeatedStringFieldGenerator **)this = this + 8;
  *(undefined4 *)(this + 4) = 6;
  *(undefined4 *)(this + 8) = 0x69727453;
  *(undefined2 *)(this + 0xc) = 0x676e;
  this[0xe] = (RepeatedStringFieldGenerator)0x0;
  return this;
}
