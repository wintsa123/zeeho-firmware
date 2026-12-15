// 功能：构造 CZString 对象。
// 名称：CZString
// 地址：0x7398c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::CZString::CZString(Json::Value::CZString&&) */

void __thiscall Json::Value::CZString::CZString(CZString *this,CZString *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)param_1 = 0;
  return;
}
