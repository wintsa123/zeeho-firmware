// 功能：实现 cbrtf32：处理相关业务逻辑；调用 ABS、frexpf、ldexpf，操作全局量 DAT_41f5ea40，根据条件分支处理，返回处理结果。
// 名称：cbrtf32
// 地址：0x41f35fd0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float cbrtf32(float __x)

{
  float fVar1;
  double dVar2;
  float __x_00;
  double dVar3;
  int local_14 [2];

  __x_00 = ABS(__x);
  fVar1 = frexpf(__x_00,local_14);
  if ((local_14[0] == 0) && ((3.4028235e+38 < __x_00 || ((__x_00 < 1.1754944e-38 && (__x == 0.0)))))
     ) {
    return __x + __x;
  }
  dVar2 = (double)fVar1;
  fVar1 = (float)((0.6975704602079228 - dVar2 * 0.19150216167871906) * dVar2 + 0.49265962052896956);
  dVar3 = (double)(fVar1 * fVar1 * fVar1);
  fVar1 = (float)((((dVar2 + dVar2 + dVar3) * (double)fVar1) / (dVar3 + dVar3 + dVar2)) *
                 *(double *)(&DAT_41f5ea40 + (local_14[0] % 3) * 8));
  if (__x <= 0.0) {
    fVar1 = -fVar1;
  }
  fVar1 = ldexpf(fVar1,local_14[0] / 3);
  return fVar1;
}
