// 功能：Value：判断是否为 UInt64。
// 名称：isUInt64
// 地址：0x17a548
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::isUInt64() const */

uint __thiscall Json::Value::isUInt64(Value *this)

{
  Value VVar1;
  double dVar2;
  double dStack_10;

  VVar1 = this[8];
  if (VVar1 == (Value)0x2) {
    return 1;
  }
  if (VVar1 == (Value)0x3) {
    dVar2 = *(double *)this;
    if ((0.0 <= dVar2) && (dVar2 < 1.8446744073709552e+19)) {
      dVar2 = modf(dVar2,&dStack_10);
      return (uint)(dVar2 == 0.0);
    }
  }
  else if (VVar1 == (Value)0x1) {
    return ~*(uint *)(this + 4) >> 0x1f;
  }
  return 0;
}
