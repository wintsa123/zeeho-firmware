// 功能：实现 exp：处理相关业务逻辑；调用 expf64、ABS、FUN_41f185e0，根据条件分支处理，返回处理结果。
// 名称：exp
// 地址：0x41f184b8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f18524 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double exp(double __x)

{
  undefined4 uVar1;
  double dVar2;
  undefined4 uVar3;

  dVar2 = expf64(__x);
  if ((((1.79769313486232e+308 < ABS(dVar2)) || (dVar2 == 0.0)) &&
      (ABS(__x) <= 1.79769313486232e+308)) && (_LIB_VERSION != -1)) {
    uVar3 = (undefined4)((ulonglong)dVar2 >> 0x20);
    uVar1 = SUB84(__x,0);
    FUN_41f185e0(uVar1,uVar3,uVar1);
    return (double)CONCAT44(uVar3,uVar1);
  }
  return dVar2;
}
