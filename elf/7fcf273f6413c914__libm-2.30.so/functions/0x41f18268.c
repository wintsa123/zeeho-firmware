// 功能：实现 tgamma：处理相关业务逻辑；调用 __gamma_r_finite、ABS、FUN_41f185e0、floorl、coprocessor_movefromRt，操作全局量 LAB_41f1829e、LAB_41f18338，根据条件分支处理，返回处理结果。
// 名称：tgamma
// 地址：0x41f18268
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f18356 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double tgamma(double param_1)

{
  undefined4 *puVar1;
  undefined4 in_fpscr;
  byte bVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar3;
  double dVar4;
  int local_1c;

  bVar2 = (byte)((uint)in_fpscr >> 0x18);
  uVar3 = SUB84(param_1,0);
  __gamma_r_finite(&local_1c);
  bVar2 = bVar2 & 0xf;
  if ((1.79769313486232e+308 < ABS(param_1)) || (param_1 == 0.0)) {
    if (ABS(param_1) <= 1.79769313486232e+308) {
      if (_LIB_VERSION == -1) goto LAB_41f1829e;
      if (param_1 == 0.0) {
        FUN_41f185e0(uVar3,(int)((ulonglong)param_1 >> 0x20),uVar3,0x32);
        return param_1;
      }
      dVar4 = floorl(param_1);
      if ((dVar4 == param_1) &&
         ((char)(bVar2 & 0xf | (byte)(((uint)(param_1 < 0.0) << 0x1f) >> 0x18) |
                 (byte)(((uint)(param_1 == 0.0) << 0x1e) >> 0x18) |
                (byte)(((uint)(0.0 <= param_1) << 0x1d) >> 0x18)) < '\0')) goto LAB_41f18338;
    }
    else {
      if ((ABS(param_1) <= 1.79769313486232e+308) ||
         ((-1 < (char)(bVar2 | (byte)(((uint)(param_1 < 0.0) << 0x1f) >> 0x18) |
                       (byte)(((uint)(param_1 == 0.0) << 0x1e) >> 0x18) |
                      (byte)(((uint)(0.0 <= param_1) << 0x1d) >> 0x18)) || (_LIB_VERSION == -1))))
      goto LAB_41f1829e;
      dVar4 = floorl(param_1);
      if (dVar4 == param_1) {
LAB_41f18338:
        FUN_41f185e0(uVar3,(int)((ulonglong)dVar4 >> 0x20),uVar3,0x29);
        return dVar4;
      }
    }
    if (param_1 != 0.0) {
      FUN_41f185e0(uVar3,(int)((ulonglong)dVar4 >> 0x20),uVar3,0x28);
      return dVar4;
    }
    puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar1 = 0x22;
  }
LAB_41f1829e:
  if (local_1c < 0) {
    param_1 = -param_1;
  }
  return param_1;
}
