// 功能：Value：判断是否为 UInt。
// 名称：isUInt
// 地址：0x17a230
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::isUInt() const */

bool __thiscall Json::Value::isUInt(Value *this)

{
  Value VVar1;
  double dVar2;
  double dStack_10;

  VVar1 = this[8];
  if (VVar1 == (Value)0x2) {
LAB_0017a242:
    return *(int *)(this + 4) == 0;
  }
  if (VVar1 == (Value)0x3) {
    dVar2 = *(double *)this;
    if ((0.0 <= dVar2) && (dVar2 <= 4294967295.0)) {
      dVar2 = modf(dVar2,&dStack_10);
      return dVar2 == 0.0;
    }
  }
  else if (VVar1 == (Value)0x1) goto LAB_0017a242;
  return false;
}
