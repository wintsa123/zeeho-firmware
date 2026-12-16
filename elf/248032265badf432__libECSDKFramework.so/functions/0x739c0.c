// 功能：Json::Value::CZString::swap：交换两个 CZString 内部的数据指针与长度字段。
// 名称：swap
// 地址：0x739c0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::CZString::swap(Json::Value::CZString&) */

void __thiscall Json::Value::CZString::swap(CZString *this,CZString *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = *(undefined4 *)(this + 4);
  uVar3 = *(undefined4 *)this;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = uVar3;
  *(undefined4 *)(this + 4) = uVar1;
  *(undefined4 *)(param_1 + 4) = uVar2;
  return;
}
