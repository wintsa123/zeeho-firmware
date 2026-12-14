// 功能：实现 BackUp：处理相关业务逻辑；调用 google::protobuf::io::GzipInputStream::BackUp，读写参数对象字段，返回处理结果。
// 名称：BackUp
// 地址：0x94254
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::GzipInputStream::BackUp(int) */

void __thiscall google::protobuf::io::GzipInputStream::BackUp(GzipInputStream *this,int param_1)

{
  *(int *)(this + 0x4c) = *(int *)(this + 0x4c) - param_1;
  return;
}
