// 功能：实现 y1l：处理相关业务逻辑；调用 feraiseexcept、FUN_41f185e0、__y1_finite，操作全局量 LAB_41f17c04，根据条件分支处理，返回处理结果。
// 名称：y1l
// 地址：0x41f17bd0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f17c60 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double y1l(double param_1)

{
  undefined4 uVar1;
  undefined4 in_r1;
  undefined4 in_r3;
  uint in_fpscr;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = (undefined4)((ulonglong)param_1 >> 0x20);
  uVar2 = SUB84(param_1,0);
  if ((1.414847550405688e+16 < param_1 || param_1 <= 0.0) && (_LIB_VERSION + 1 != 0)) {
    if ((int)(in_fpscr & 0xfffffff | (uint)(param_1 < 0.0) << 0x1f | (uint)(param_1 == 0.0) << 0x1e
             | (uint)(0.0 <= param_1) << 0x1d) < 0) {
      feraiseexcept(1);
      uVar1 = 0xb;
    }
    else {
      if (param_1 != 0.0) {
        if (_LIB_VERSION != 2) {
          FUN_41f185e0(uVar2,uVar3,uVar2,0x25,in_r1,_LIB_VERSION + 1,in_r3);
          return param_1;
        }
        goto LAB_41f17c04;
      }
      feraiseexcept(2);
      uVar1 = 10;
    }
    FUN_41f185e0(uVar2,uVar3,uVar2,uVar1);
    return param_1;
  }
LAB_41f17c04:
  __y1_finite(uVar2);
  return param_1;
}
