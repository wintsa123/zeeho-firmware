// 功能：Value：判断是否为 UInt。
// 名称：isUInt
// 地址：0x74758
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::isUInt() const */

bool __thiscall Json::Value::isUInt(Value *this)

{
  int iVar1;
  double dVar2;
  double dStack_10;

  iVar1 = type(this);
  if (iVar1 != 2) {
    if (iVar1 == 3) {
      dVar2 = *(double *)this;
      if (dVar2 < 0.0) {
        return false;
      }
      if (dVar2 <= 4294967295.0) {
        dVar2 = modf(dVar2,&dStack_10);
        return dVar2 == 0.0;
      }
      return false;
    }
    if (iVar1 != 1) {
      return false;
    }
  }
  return *(int *)(this + 4) == 0;
}
