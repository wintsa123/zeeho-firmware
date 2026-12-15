// 功能：通过过程链接表转发对 google::protobuf::RepeatedField::Reserve 的调用。
// 名称：Reserve
// 地址：0x1af48
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
google::protobuf::RepeatedField<unsigned_long_long>::Reserve
          (RepeatedField<unsigned_long_long> *this,int param_1)

{
  Reserve(this,param_1);
  return;
}
