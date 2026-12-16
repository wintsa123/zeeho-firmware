// 功能：实现 cacosf32：处理相关业务逻辑；调用 ABS、NAN、FUN_41f39fe0、casinf32，操作全局量 LAB_41f3956c，根据条件分支处理，返回处理结果。
// 名称：cacosf32
// 地址：0x41f394b0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float cacosf32(float __z)

{
  uint uVar1;
  float fVar2;
  float in_s1;
  float extraout_s1;
  float fVar3;

  fVar3 = ABS(__z);
  if (NAN(fVar3)) {
    uVar1 = 0;
  }
  else if (3.4028235e+38 < fVar3) {
    uVar1 = 1;
  }
  else if (1.1754944e-38 <= fVar3) {
    uVar1 = 4;
  }
  else if (__z == 0.0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 3;
  }
  if (ABS(in_s1) <= 3.4028235e+38) {
    if ((1.1754944e-38 <= ABS(in_s1)) || (in_s1 != 0.0)) {
      if (1 < uVar1) goto LAB_41f3956c;
    }
    else if (2 < uVar1) {
LAB_41f3956c:
      FUN_41f39fe0(-in_s1,__z,1);
      return extraout_s1;
    }
  }
  fVar2 = casinf32(__z);
  fVar3 = 1.5707964 - fVar2;
  if (1.5707964 - fVar2 == 0.0) {
    fVar3 = 0.0;
  }
  return fVar3;
}
