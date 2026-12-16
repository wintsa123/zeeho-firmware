// 功能：实现 f32addf32x：处理相关业务逻辑；调用 block、ABS、coprocessor_movefromRt、NAN，根据条件分支处理。
// 名称：f32addf32x
// 地址：0x41f402a0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41f403a6) */

void f32addf32x(void)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;
  double in_d0;
  double in_d1;

  if (-in_d1 == in_d0) {
    fVar2 = (float)(in_d1 + in_d0);
    if (ABS(fVar2) <= 3.4028235e+38) {
      return;
    }
  }
  else {
    fVar2 = (float)(double)(((ulonglong)(in_d1 + in_d0) & 0xffffffff00000000) +
                           ((ulonglong)(in_d1 + in_d0) & 0xffffffff));
    if (ABS(fVar2) <= 3.4028235e+38) {
      if (fVar2 == 0.0) {
        puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar1 = 0x22;
        return;
      }
      return;
    }
  }
  if (NAN(fVar2)) {
    if (!NAN(in_d1) && !NAN(in_d0)) {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x21;
    }
  }
  else if ((ABS(in_d0) <= 1.79769313486232e+308) && (ABS(in_d1) <= 1.79769313486232e+308)) {
    puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar1 = 0x22;
  }
  return;
}
