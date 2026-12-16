// 功能：实现 BytesUntilLimit：处理相关业务逻辑；调用 google::protobuf::io::CodedInputStream::BytesUntilLimit，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：BytesUntilLimit
// 地址：0x22380
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedInputStream::BytesUntilLimit() const */

int __thiscall google::protobuf::io::CodedInputStream::BytesUntilLimit(CodedInputStream *this)

{
  if (*(int *)(this + 0x1c) == 0x7fffffff) {
    return -1;
  }
  return *(int *)(this + 0x1c) -
         (*(int *)(this + 0xc) - ((*(int *)(this + 8) - *(int *)(this + 4)) + *(int *)(this + 0x20))
         );
}
