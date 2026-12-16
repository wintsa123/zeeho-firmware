// 功能：实现 fminmagl：处理相关业务逻辑；调用 ABS、__issignaling、NAN，根据条件分支处理，返回处理结果。
// 名称：fminmagl
// 地址：0x41f325c0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 fminmagl(void)

{
  int iVar1;
  double in_d0;
  double in_d1;
  double dVar2;
  double dVar3;

  dVar3 = ABS(in_d0);
  dVar2 = ABS(in_d1);
  if (dVar2 <= dVar3) {
    if (dVar3 != dVar2) {
      return SUB84(in_d1,0);
    }
    if (dVar3 == dVar2) {
      if (in_d1 <= in_d0) {
        in_d0 = in_d1;
      }
      return SUB84(in_d0,0);
    }
    iVar1 = __issignaling();
    if ((iVar1 != 0) || (iVar1 = __issignaling(), iVar1 != 0)) {
      return SUB84(in_d0 + in_d1,0);
    }
    if (NAN(in_d1)) {
    }
    else {
      in_d0 = in_d1;
    }
  }
  return SUB84(in_d0,0);
}
