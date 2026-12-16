// 功能：实现 atanf32：处理相关业务逻辑；调用 ABS，操作全局量 UNK_41f5ea10、UNK_41f5ea20，根据条件分支处理，返回处理结果。
// 名称：atanf32
// 地址：0x41f35dec
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float atanf32(float __x)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;

  fVar2 = ABS(__x);
  if (0x4bffffff < (uint)fVar2) {
    if (0x7f800000 < (uint)fVar2) {
      return __x + __x;
    }
    if ((int)__x < 1) {
      fVar2 = -1.5707964;
    }
    else {
      fVar2 = 1.5707964;
    }
    return fVar2;
  }
  if ((uint)fVar2 < 0x3ee00000) {
    if (((uint)fVar2 < 0x31000000) && (1.0 < __x + 1e+30)) {
      return __x;
    }
    iVar1 = -1;
    fVar4 = __x;
  }
  else {
    fVar4 = ABS(__x);
    if ((uint)fVar2 < 0x3f980000) {
      if ((uint)fVar2 < 0x3f300000) {
        iVar1 = 0;
        fVar4 = ((fVar4 + fVar4) - 1.0) / (fVar4 + 2.0);
      }
      else {
        iVar1 = 1;
        fVar4 = (fVar4 - 1.0) / (fVar4 + 1.0);
      }
    }
    else if ((uint)fVar2 < 0x401c0000) {
      iVar1 = 2;
      fVar4 = (fVar4 - 1.5) / (fVar4 * 1.5 + 1.0);
    }
    else {
      iVar1 = 3;
      fVar4 = -1.0 / fVar4;
    }
  }
  fVar2 = fVar4 * fVar4;
  fVar3 = fVar2 * fVar2;
  fVar2 = (((((fVar3 * 0.01628582 + 0.04976878) * fVar3 + 0.06661073) * fVar3 + 0.09090887) * fVar3
           + 0.14285715) * fVar3 + 0.33333334) * fVar2 +
          ((((fVar3 * -0.03653157 - 0.058335703) * fVar3 - 0.07691876) * fVar3 - 0.111111104) *
           fVar3 - 0.2) * fVar3;
  if (iVar1 == -1) {
    return fVar4 - fVar2 * fVar4;
  }
  fVar2 = *(float *)(&UNK_41f5ea10 + iVar1 * 4) -
          ((fVar2 * fVar4 - *(float *)(&UNK_41f5ea20 + iVar1 * 4)) - fVar4);
  if ((int)__x < 0) {
    fVar2 = -fVar2;
  }
  return fVar2;
}
