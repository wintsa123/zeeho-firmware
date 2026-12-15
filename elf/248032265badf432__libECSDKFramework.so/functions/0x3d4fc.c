// 功能：通过过程链接表转发对 Json::Value::nullSingleton 的调用。
// 名称：nullSingleton
// 地址：0x3d4fc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void Json::Value::nullSingleton(void)

{
  nullSingleton();
  return;
}
