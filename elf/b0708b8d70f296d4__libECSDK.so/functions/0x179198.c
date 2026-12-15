// 功能：实现 swap：复制、移动或整理数据；调用 Json::Value::CZString::swap，读写参数对象字段，返回处理结果。
// 名称：swap
// 地址：0x179198
// 组件：libECSDK.so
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
