// 功能：Value：按下标访问元素。
// 名称：operator[]
// 地址：0x17c03c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::operator[](std::__cxx11::string const&) */

void __thiscall Json::Value::operator[](Value *this,string *param_1)

{
  (*(code *)&LAB_000e296c)(this,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1);
  return;
}
