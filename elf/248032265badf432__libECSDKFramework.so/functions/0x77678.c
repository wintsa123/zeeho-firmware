// 功能：Value：按下标访问元素。
// 名称：operator[]
// 地址：0x77678
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::operator[](std::__cxx11::string const&) */

void __thiscall Json::Value::operator[](Value *this,string *param_1)

{
  resolveReference(this,*(char **)param_1,*(char **)param_1 + *(int *)(param_1 + 4));
  return;
}
