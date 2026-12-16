// 功能：Value：移除 Member。
// 名称：removeMember
// 地址：0x762a8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::removeMember(std::__cxx11::string const&, Json::Value*) */

void __thiscall Json::Value::removeMember(Value *this,string *param_1,Value *param_2)

{
  (*(code *)&LAB_0003ceb4)(this,*(int *)param_1,*(int *)param_1 + *(int *)(param_1 + 4),param_2);
  return;
}
