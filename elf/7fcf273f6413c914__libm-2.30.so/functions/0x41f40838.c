// 功能：实现 fsub：处理相关业务逻辑；调用 block、ABS、NAN、coprocessor_movefromRt，操作全局量 LAB_41f408fe，根据条件分支处理。
// 名称：fsub
// 地址：0x41f40838
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41f4095a) */

void fsub(void)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;
  double in_d0;
  double in_d1;

  if (in_d0 == in_d1) {
    fVar2 = (float)(in_d0 - in_d1);
    if (ABS(fVar2) <= 3.4028235e+38) {
      return;
    }
    if (!NAN(fVar2) && !NAN(fVar2)) {
LAB_41f408fe:
      if (1.79769313486232e+308 < ABS(in_d0)) {
        return;
      }
      if (1.79769313486232e+308 < ABS(in_d1)) {
        return;
      }
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x22;
      return;
    }
  }
  else {
    fVar2 = (float)(double)(((ulonglong)(in_d0 - in_d1) & 0xffffffff00000000) +
                           ((ulonglong)(in_d0 - in_d1) & 0xffffffff));
    if (ABS(fVar2) <= 3.4028235e+38) {
      if (fVar2 == 0.0) {
        puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar1 = 0x22;
        return;
      }
      return;
    }
    if (!NAN(fVar2)) goto LAB_41f408fe;
    if (NAN(in_d0) || NAN(in_d1)) {
      return;
    }
  }
  puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *puVar1 = 0x21;
  return;
}
