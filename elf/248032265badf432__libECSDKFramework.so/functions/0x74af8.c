// 功能：Json::Value::asUInt64：转换并校验为 64 位无符号整数，负值报 "LargestInt out of UInt64 range"，double 用 __aeabi_d2ulz 转换。
// 名称：asUInt64
// 地址：0x74af8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::asUInt64() const */

ulonglong __thiscall Json::Value::asUInt64(Value *this)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  ulonglong uVar4;
  undefined1 *local_f0 [2];
  undefined1 auStack_e8 [16];
  ostream aoStack_d8 [204];

  uVar1 = type(this);
  switch(uVar1) {
  case 0:
    return 0;
  case 1:
    iVar2 = isUInt64(this);
    if (iVar2 == 0) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
      std::operator<<(aoStack_d8,"LargestInt out of UInt64 range");
      std::__cxx11::stringbuf::str();
      throwLogicError((string *)local_f0);
      break;
    }
  case 2:
    return *(ulonglong *)this;
  case 3:
    dVar3 = *(double *)this;
    if ((0.0 <= dVar3) && (dVar3 <= 1.8446744073709552e+19)) {
      uVar4 = __aeabi_d2ulz(SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20));
      return uVar4;
    }
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
    std::operator<<(aoStack_d8,"double out of UInt64 range");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_f0);
    break;
  default:
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
    std::operator<<(aoStack_d8,"Value is not convertible to UInt64.");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_f0);
    break;
  case 5:
    return (ulonglong)(byte)*this;
  }
  if (local_f0[0] != auStack_e8) {
    operator_delete(local_f0[0]);
  }
  std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_d8);
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
