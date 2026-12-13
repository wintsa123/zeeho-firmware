// 功能：将调用转交给 SerializePartialToArray。
// 名称：SerializeToArray
// 地址：0x5a720
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::SerializeToArray(void*, int) const */

void __thiscall
google::protobuf::MessageLite::SerializeToArray(MessageLite *this,void *param_1,int param_2)

{
  SerializePartialToArray(this,param_1,param_2);
  return;
}
