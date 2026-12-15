// 功能：Json::Value::compare：先判断 this < param_1，成立返回 -1；否则判断 this > param_1，成立返回 1，否则返回 0。
// 名称：compare
// 地址：0x73e20
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::compare(Json::Value const&) const */

undefined4 __thiscall Json::Value::compare(Value *this,Value *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = operator<(this,param_1);
  if (iVar1 == 0) {
    uVar2 = operator>(this,param_1);
    return uVar2;
  }
  return 0xffffffff;
}
