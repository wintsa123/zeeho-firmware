// 功能：实现 __acosh_finite：处理相关业务逻辑；调用 logf64、FUN_41f26da0、SQRT，根据条件分支处理，返回处理结果。
// 名称：__acosh_finite
// 地址：0x41f1b7d0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __acosh_finite(void)

{
  undefined4 uVar1;
  double in_d0;
  double dVar2;
  int iVar3;

  iVar3 = (int)((ulonglong)in_d0 >> 0x20);
  if (iVar3 < 0x3ff00000) {
    return SUB84((in_d0 - in_d0) / (in_d0 - in_d0),0);
  }
  if (0x41afffff < iVar3) {
    if (iVar3 < 0x7ff00000) {
      dVar2 = logf64(in_d0);
      return SUB84(dVar2 + 0.6931471805599453,0);
    }
    return SUB84(in_d0 + in_d0,0);
  }
  if (SUB84(in_d0,0) == 0 && iVar3 == 0x3ff00000) {
    return 0;
  }
  if (iVar3 < 0x40000001) {
    dVar2 = in_d0 - 1.0;
    uVar1 = FUN_41f26da0(SUB84(SQRT(dVar2 + dVar2 + dVar2 * dVar2) + dVar2,0));
    return uVar1;
  }
  dVar2 = logf64((in_d0 + in_d0) - 1.0 / (SQRT(in_d0 * in_d0 - 1.0) + in_d0));
  return SUB84(dVar2,0);
}
