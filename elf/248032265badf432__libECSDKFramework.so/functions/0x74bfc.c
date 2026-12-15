// 功能：Json::Value::asLargestUInt：转发到 asUInt64 取 64 位无符号值。
// 名称：asLargestUInt
// 地址：0x74bfc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::asLargestUInt() const */

void Json::Value::asLargestUInt(void)

{
  Value *in_r0;

  asUInt64(in_r0);
  return;
}
