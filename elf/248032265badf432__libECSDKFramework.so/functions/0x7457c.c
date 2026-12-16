// 功能：Value：判断是否为 Int。
// 名称：isInt
// 地址：0x7457c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::isInt() const */

bool __thiscall Json::Value::isInt(Value *this)

{
  int iVar1;
  bool bVar2;
  double dVar3;
  double dStack_18;

  iVar1 = type(this);
  if (iVar1 == 2) {
    bVar2 = *(int *)(this + 4) == 0;
    if (*(int *)(this + 4) == 0) {
      bVar2 = *(uint *)this < 0x80000000;
    }
    return bVar2;
  }
  if (iVar1 == 3) {
    dVar3 = *(double *)this;
    if ((-2147483648.0 <= dVar3) && (dVar3 <= 2147483647.0)) {
      dVar3 = modf(dVar3,&dStack_18);
      return dVar3 == 0.0;
    }
  }
  else if (iVar1 == 1) {
    return *(int *)(this + 4) + (uint)(0x7fffffff < *(uint *)this) == 0;
  }
  return false;
}
