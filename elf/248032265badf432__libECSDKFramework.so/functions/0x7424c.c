// 功能：Json::Value::asFloat：将 null、整数、无符号整数、double、布尔转换为 float；其他类型抛出 "Value is not convertible to float."。
// 名称：asFloat
// 地址：0x7424c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::asFloat() const */

float __thiscall Json::Value::asFloat(Value *this)

{
  undefined4 uVar1;
  float fVar2;
  uint uVar3;
  uint in_fpscr;
  double dVar4;
  double dVar5;
  undefined1 *local_f0 [2];
  undefined1 auStack_e8 [16];
  ostream aoStack_d8 [204];

  uVar1 = type(this);
  switch(uVar1) {
  case 0:
    return 0.0;
  case 1:
    fVar2 = (float)__aeabi_l2f(*(undefined4 *)this,*(undefined4 *)(this + 4));
    return fVar2;
  case 2:
    uVar3 = *(uint *)this;
    dVar5 = (double)__aeabi_l2d((uint)((*(uint *)(this + 4) & 1) != 0) << 0x1f | uVar3 >> 1,
                                *(uint *)(this + 4) >> 1);
    dVar4 = (double)VectorSignedToFloat(uVar3 & 1,(byte)(in_fpscr >> 0x16) & 3);
    return (float)(dVar5 + dVar5 + dVar4);
  case 3:
    return (float)*(double *)this;
  default:
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
    std::operator<<(aoStack_d8,"Value is not convertible to float.");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_f0);
    if (local_f0[0] != auStack_e8) {
      operator_delete(local_f0[0]);
    }
    break;
  case 5:
    fVar2 = 1.0;
    if (*this == (Value)0x0) {
      fVar2 = 0.0;
    }
    return fVar2;
  }
  std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_d8);
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
