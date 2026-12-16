// 功能：实现 jnf32x：处理相关业务逻辑；调用 ABS、NAN、__jn_finite、VectorSignedToFloat、FUN_41f185e0，根据条件分支处理，返回处理结果。
// 名称：jnf32x
// 地址：0x41f17c80
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f17cbc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double jnf32x(int param_1,double param_2)

{
  uint uVar1;
  byte bVar2;
  uint in_fpscr;
  double dVar3;

  dVar3 = ABS(param_2);
  uVar1 = in_fpscr & 0xfffffff | (uint)(dVar3 < 1.414847550405688e+16) << 0x1f |
          (uint)(dVar3 == 1.414847550405688e+16) << 0x1e;
  bVar2 = (byte)(uVar1 >> 0x18);
  if (((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(dVar3)) ||
     (_LIB_VERSION == 2 || _LIB_VERSION == -1)) {
    __jn_finite(param_1);
    return param_2;
  }
  dVar3 = (double)VectorSignedToFloat(param_1,(byte)(uVar1 >> 0x16) & 3);
  FUN_41f185e0(SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20),SUB84(param_2,0),0x26);
  return dVar3;
}
