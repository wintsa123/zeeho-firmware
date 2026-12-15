// 功能：实现 scalbf：处理相关业务逻辑；调用 __scalbf_finite、ABS、NAN、coprocessor_movefromRt、FUN_41f1b7b4，根据条件分支处理，返回处理结果。
// 名称：scalbf
// 地址：0x41f1b2e4
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float scalbf(float __x,float __n)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;

  if (_LIB_VERSION != 0) {
    fVar2 = (float)__scalbf_finite();
    if ((3.4028235e+38 < ABS(fVar2)) || (fVar2 == 0.0)) {
      if (NAN(fVar2)) {
        if (!NAN(__x) && !NAN(__n)) {
          puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar1 = 0x21;
        }
      }
      else if (ABS(fVar2) <= 3.4028235e+38) {
        if ((__x != 0.0) && (ABS(__n) <= 3.4028235e+38)) {
          puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar1 = 0x22;
        }
      }
      else if ((ABS(__x) <= 3.4028235e+38) && (ABS(__n) <= 3.4028235e+38)) {
        puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar1 = 0x22;
      }
    }
    return fVar2;
  }
  fVar2 = (float)__scalbf_finite();
  if (ABS(fVar2) <= 3.4028235e+38) {
    if (fVar2 == 0.0 && __x != fVar2) {
      fVar2 = (float)FUN_41f1b7b4(__x,__n,0x85);
      return fVar2;
    }
  }
  else {
    if (ABS(__x) <= 3.4028235e+38) {
      fVar2 = (float)FUN_41f1b7b4(__x,__n,0x84);
      return fVar2;
    }
    puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar1 = 0x22;
  }
  return fVar2;
}
