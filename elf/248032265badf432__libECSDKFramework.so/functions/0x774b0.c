// 功能：Value：按下标访问元素。
// 名称：operator[]
// 地址：0x774b0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::operator[](Json::StaticString const&) */

void __thiscall Json::Value::operator[](Value *this,StaticString *param_1)

{
  (*(code *)&LAB_0003dc3c)(this,*(undefined4 *)param_1);
  return;
}
