// 功能：实现 SharedCtor：处理相关业务逻辑；调用 google::protobuf::MethodOptions::SharedCtor，读写参数对象字段，返回处理结果。
// 名称：SharedCtor
// 地址：0x7675c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MethodOptions::SharedCtor() */

void __thiscall google::protobuf::MethodOptions::SharedCtor(MethodOptions *this)

{
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  return;
}
