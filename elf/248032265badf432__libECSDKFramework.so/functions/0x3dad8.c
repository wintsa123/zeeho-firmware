// 功能：通过过程链接表转发对 Json::Value::get 的调用。
// 名称：get
// 地址：0x3dad8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void Json::Value::get(char *param_1,char *param_2,Value *param_3)

{
  get(param_1,param_2,param_3);
  return;
}
