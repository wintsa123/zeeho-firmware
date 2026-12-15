// 功能：Value：移除 Member。
// 名称：removeMember
// 地址：0x17b740
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::removeMember(char const*, Json::Value*) */

void Json::Value::removeMember(char *param_1,Value *param_2)

{
  size_t sVar1;
  Value *in_r2;

  sVar1 = strlen((char *)param_2);
  removeMember((Value *)param_1,(char *)param_2,(char *)(param_2 + sVar1),in_r2);
  return;
}
