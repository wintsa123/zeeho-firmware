// 功能：Value：判断是否为 Int64。
// 名称：isInt64
// 地址：0x74900
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::isInt64() const */

uint __thiscall Json::Value::isInt64(Value *this)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  double dStack_10;

  iVar2 = type(this);
  if (iVar2 == 2) {
    return ~*(uint *)(this + 4) >> 0x1f;
  }
  if (iVar2 == 3) {
    dVar3 = *(double *)this;
    if ((dVar3 < -9.223372036854776e+18) || (9.223372036854776e+18 <= dVar3)) {
      return 0;
    }
    dVar3 = modf(dVar3,&dStack_10);
    bVar1 = dVar3 == 0.0;
  }
  else {
    bVar1 = iVar2 == 1;
  }
  return (uint)bVar1;
}
