// 功能：实现 SharedCtor：处理相关业务逻辑；调用 google::protobuf::ServiceOptions::SharedCtor，读写参数对象字段，返回处理结果。
// 名称：SharedCtor
// 地址：0x765c4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::ServiceOptions::SharedCtor() */

void __thiscall google::protobuf::ServiceOptions::SharedCtor(ServiceOptions *this)

{
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  return;
}
