// 功能：实现 asLargestUInt：处理相关业务逻辑；调用 Json::Value::asLargestUInt、asUInt64，返回处理结果。
// 名称：asLargestUInt
// 地址：0x17a6ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::asLargestUInt() const */

void Json::Value::asLargestUInt(void)

{
  Value *in_r0;

  asUInt64(in_r0);
  return;
}
