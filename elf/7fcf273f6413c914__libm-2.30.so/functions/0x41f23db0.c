// 功能：实现 __scalb_finite：处理相关业务逻辑；调用 NAN、ABS、VectorSignedToFloat、FUN_41f2d838、rintl，根据条件分支处理，返回处理结果。
// 名称：__scalb_finite
// 地址：0x41f23db0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __scalb_finite(void)

{
  uint uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;
  uint in_fpscr;
  undefined4 uVar2;
  double in_d0;
  double in_d1;
  double dVar3;

  if (!NAN(in_d0)) {
    dVar3 = ABS(in_d1);
    if (dVar3 < 1.79769313486232e+308) {
      uVar1 = in_fpscr & 0xfffffff | (uint)(dVar3 < 2147483648.0) << 0x1f;
      if (SUB41(uVar1 >> 0x1f,0) != NAN(dVar3)) {
        dVar3 = (double)VectorSignedToFloat((int)(longlong)in_d1,(byte)(uVar1 >> 0x16) & 3);
        if (dVar3 == in_d1) {
          uVar2 = FUN_41f2d838((int)(longlong)in_d1);
          return uVar2;
        }
      }
      dVar3 = rintl(in_d1);
      if (dVar3 != in_d1) {
        return SUB84((in_d1 - in_d1) / (in_d1 - in_d1),0);
      }
      if (in_d1 <= 65000.0) {
        uVar2 = FUN_41f2d838(0xffff0218,extraout_r1,extraout_r2,in_r3);
        return uVar2;
      }
      uVar2 = FUN_41f2d838(65000,extraout_r1,extraout_r2,in_r3);
      return uVar2;
    }
    if (in_d1 <= 0.0) {
      if (in_d0 == 0.0) {
        return SUB84(in_d0,0);
      }
      return SUB84(-in_d0 / in_d1,0);
    }
  }
  return SUB84(in_d0 * in_d1,0);
}
