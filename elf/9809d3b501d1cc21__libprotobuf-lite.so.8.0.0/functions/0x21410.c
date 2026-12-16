// 功能：实现 SerializeToArray：转换、编码或序列化数据；调用 google::protobuf::MessageLite::SerializeToArray、SerializePartialToArray，返回处理结果。
// 名称：SerializeToArray
// 地址：0x21410
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::SerializeToArray(void*, int) const */

void google::protobuf::MessageLite::SerializeToArray(void *param_1,int param_2)

{
  int in_r2;

  SerializePartialToArray(param_1,(void *)param_2,in_r2);
  return;
}
