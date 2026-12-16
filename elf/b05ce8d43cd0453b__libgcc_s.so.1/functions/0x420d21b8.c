// 功能：实现 __aeabi_d2lz：处理相关业务逻辑；调用 __fixunsdfdi，根据条件分支处理，返回处理结果。
// 名称：__aeabi_d2lz
// 地址：0x420d21b8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined8 __aeabi_d2lz(undefined4 param_1,undefined4 param_2)

{
  double dVar1;
  undefined8 uVar2;

  if ((double)CONCAT44(param_2,param_1) < 0.0) {
    dVar1 = -(double)CONCAT44(param_2,param_1);
    uVar2 = __fixunsdfdi(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
    return CONCAT44(-(int)((ulonglong)uVar2 >> 0x20) - (uint)((int)uVar2 != 0),-(int)uVar2);
  }
  uVar2 = __fixunsdfdi();
  return uVar2;
}
