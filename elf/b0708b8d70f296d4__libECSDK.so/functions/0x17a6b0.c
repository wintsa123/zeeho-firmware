// 功能：Value：判断是否为 Integral。
// 名称：isIntegral
// 地址：0x17a6b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::isIntegral() const */

bool __thiscall Json::Value::isIntegral(Value *this)

{
  Value VVar1;
  double dVar2;
  double dStack_10;

  VVar1 = this[8];
  if (VVar1 != (Value)0x0) {
    if ((byte)VVar1 < 3) {
      return true;
    }
    if (((VVar1 == (Value)0x3) && (dVar2 = *(double *)this, -9.223372036854776e+18 <= dVar2)) &&
       (dVar2 < 1.8446744073709552e+19)) {
      dVar2 = modf(dVar2,&dStack_10);
      return dVar2 == 0.0;
    }
  }
  return false;
}
