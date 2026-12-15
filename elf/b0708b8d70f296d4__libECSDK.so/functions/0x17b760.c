// 功能：Value：移除 Member。
// 名称：removeMember
// 地址：0x17b760
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::removeMember(std::__cxx11::string const&, Json::Value*) */

void Json::Value::removeMember(string *param_1,Value *param_2)

{
  Value *in_r2;

  removeMember((Value *)param_1,*(char **)param_2,*(char **)param_2 + *(int *)(param_2 + 4),in_r2);
  return;
}
