// 功能：通过过程链接表转发对 Json::parseFromStream 的调用。
// 名称：parseFromStream
// 地址：0xe1500
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void Json::parseFromStream(Factory *param_1,istream *param_2,Value *param_3,string *param_4)

{
  parseFromStream(param_1,param_2,param_3,param_4);
  return;
}
