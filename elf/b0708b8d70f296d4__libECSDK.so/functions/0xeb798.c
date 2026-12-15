// 功能：实现 _INIT_3：初始化、分配或创建对象并建立所需关联；调用 Json::Value::nullSingleton。
// 名称：_INIT_3
// 地址：0xeb798
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void _INIT_3(void)

{
  Json::Value::null = Json::Value::nullSingleton();
  Json::Value::nullRef = Json::Value::nullSingleton();
  return;
}
