// 功能：实现 expf32：处理相关业务逻辑；调用 ABS、FUN_41f40250、FUN_41f40238、FUN_41f40244、VectorAdd，操作全局量 DAT_41f63930，根据条件分支处理，返回处理结果。
// 名称：expf32
// 地址：0x41f33024
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float expf32(float __x)

{
  float fVar1;
  uint uVar2;
  double dVar3;
  double dVar4;

  if (0x42a < (uint)ABS(__x) >> 0x14) {
    if (__x == -INFINITY) {
      return 0.0;
    }
    if (0x7f7 < (uint)ABS(__x) >> 0x14) {
      return __x + __x;
    }
    if (88.72283 < __x) {
      fVar1 = (float)FUN_41f40250(0);
      return fVar1;
    }
    if (__x < -103.97208) {
      fVar1 = (float)FUN_41f40238(0);
      return fVar1;
    }
    if (__x < -103.27892) {
      fVar1 = (float)FUN_41f40244(0);
      return fVar1;
    }
  }
  dVar3 = (double)__x * 46.16624130844683 + 6755399441055744.0;
  uVar2 = SUB84(dVar3,0);
  dVar3 = (double)__x * 46.16624130844683 - (dVar3 - 6755399441055744.0);
  dVar4 = (double)VectorAdd((ulonglong)(uVar2 << 0xf) << 0x20,
                            *(undefined8 *)(&DAT_41f63930 + (uVar2 & 0x1f) * 8),8);
  return (float)((dVar3 * 0.021660849396613134 + 1.0 +
                 (dVar3 * 1.6938359250920212e-06 + 0.00023459809789509004) * dVar3 * dVar3) * dVar4)
  ;
}
