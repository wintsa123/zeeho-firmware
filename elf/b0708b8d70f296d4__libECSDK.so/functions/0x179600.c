// 功能：实现 compare：检查条件或比较数据并返回判断结果；调用 Json::Value::compare，根据条件分支处理，返回处理结果。
// 名称：compare
// 地址：0x179600
// 组件：libECSDK.so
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
