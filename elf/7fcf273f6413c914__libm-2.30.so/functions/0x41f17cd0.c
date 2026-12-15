// 功能：实现 ynf64：处理相关业务逻辑；调用 feraiseexcept、VectorSignedToFloat、FUN_41f185e0、__yn_finite，操作全局量 LAB_41f17d00，根据条件分支处理，返回处理结果。
// 名称：ynf64
// 地址：0x41f17cd0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f17d44 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double ynf64(int param_1,double param_2)

{
  undefined4 uVar1;
  uint in_fpscr;
  uint uVar2;
  double dVar3;

  if ((1.414847550405688e+16 < param_2 || param_2 <= 0.0) && (_LIB_VERSION != -1)) {
    uVar2 = in_fpscr & 0xfffffff | (uint)(param_2 < 0.0) << 0x1f | (uint)(param_2 == 0.0) << 0x1e |
            (uint)(0.0 <= param_2) << 0x1d;
    if ((int)uVar2 < 0) {
      feraiseexcept(1);
      uVar1 = 0xd;
    }
    else {
      uVar2 = in_fpscr & 0xfffffff | (uint)(param_2 == 0.0) << 0x1e;
      if ((byte)(uVar2 >> 0x1e) == 0) {
        uVar1 = 0x27;
        if (_LIB_VERSION == 2) goto LAB_41f17d00;
      }
      else {
        feraiseexcept(2);
        uVar1 = 0xc;
      }
    }
    dVar3 = (double)VectorSignedToFloat(param_1,(byte)(uVar2 >> 0x16) & 3);
    FUN_41f185e0(SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20),SUB84(param_2,0),uVar1);
    return dVar3;
  }
LAB_41f17d00:
  __yn_finite(param_1);
  return param_2;
}
