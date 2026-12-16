// 功能：实现 asUInt64：处理相关业务逻辑；调用 Json::Value::asUInt64、isUInt64、std::__cxx11::ostringstream::ostringstream、std::__cxx11::stringbuf::str、throwLogicError，使用字符串 "LargestInt out of UInt64 range"，按多分支选择处理路径，返回处理结果。
// 名称：asUInt64
// 地址：0x17a5a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::asUInt64() const */

ulonglong __thiscall Json::Value::asUInt64(Value *this)

{
  int iVar1;
  double dVar2;
  ulonglong uVar3;
  undefined1 *local_f0 [2];
  undefined1 auStack_e8 [16];
  ostream aoStack_d8 [204];

  switch(this[8]) {
  case (Value)0x0:
    return 0;
  case (Value)0x1:
    iVar1 = isUInt64(this);
    if (iVar1 == 0) {
      std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
      std::operator<<(aoStack_d8,"LargestInt out of UInt64 range");
      std::__cxx11::stringbuf::str();
      throwLogicError((string *)local_f0);
      break;
    }
  case (Value)0x2:
    return *(ulonglong *)this;
  case (Value)0x3:
    dVar2 = *(double *)this;
    if ((0.0 <= dVar2) && (dVar2 <= 1.8446744073709552e+19)) {
      uVar3 = __aeabi_d2ulz(SUB84(dVar2,0),(int)((ulonglong)dVar2 >> 0x20));
      return uVar3;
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
  case (Value)0x5:
    return (ulonglong)(byte)*this;
  }
  if (local_f0[0] != auStack_e8) {
    operator_delete(local_f0[0]);
  }
  std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_d8);
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
