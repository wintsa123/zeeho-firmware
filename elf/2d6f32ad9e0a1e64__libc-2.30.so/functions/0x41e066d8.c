// 功能：实现 ecvt_r：处理相关业务逻辑；调用 ABS、fcvt_r，操作全局量 LAB_41e067cc、LAB_41e067c0，根据条件分支处理，包含循环遍历。
// 名称：ecvt_r
// 地址：0x41e066d8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int ecvt_r(double __value,int __ndigit,int *__decpt,int *__sign,char *__buf,size_t __len)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  double dVar5;

  if (1.79769313486232e+308 < ABS(__value)) {
    iVar3 = 0;
    if (__len == 0 || 0 < __ndigit) goto LAB_41e067cc;
    *__buf = '\0';
    iVar3 = 0;
    uVar2 = 0;
    *__decpt = 1;
  }
  else {
    if (__value == 0.0) {
      iVar3 = 0;
    }
    else {
      if (__value < 0.0) {
        dVar5 = -__value;
      }
      else {
        dVar5 = __value;
      }
      if (1e-307 <= dVar5) {
        iVar3 = 0;
      }
      else {
        __value = __value / 1e-307;
        if (__value < 0.0) {
          dVar5 = -__value;
          iVar3 = -0x133;
        }
        else {
          iVar3 = -0x133;
          dVar5 = __value;
        }
      }
      dVar4 = 1.0;
      if (dVar5 < 1.0) {
        do {
          iVar3 = iVar3 + -1;
          dVar4 = dVar4 * 10.0;
        } while (dVar5 * dVar4 < 1.0);
        __value = __value * dVar4;
      }
      else if (10.0 <= dVar5) {
        do {
          dVar4 = dVar4 * 10.0;
          iVar3 = iVar3 + 1;
        } while (dVar4 * 10.0 <= dVar5);
        __value = __value / dVar4;
      }
    }
    if (__len == 0 || 0 < __ndigit) {
LAB_41e067cc:
      if (0x10 < __ndigit) {
        __ndigit = 0x11;
      }
      iVar1 = fcvt_r(__value,__ndigit + -1,__decpt,__sign,__buf,__len);
      if (iVar1 != 0) {
        return -1;
      }
      goto LAB_41e067c0;
    }
    *__buf = '\0';
    *__decpt = 1;
    if (1.79769313486232e+308 < ABS(__value)) {
      uVar2 = 0;
    }
    else {
      uVar2 = (uint)((longlong)__value < 0);
    }
  }
  *__sign = uVar2;
LAB_41e067c0:
  *__decpt = iVar3 + *__decpt;
  return 0;
}
