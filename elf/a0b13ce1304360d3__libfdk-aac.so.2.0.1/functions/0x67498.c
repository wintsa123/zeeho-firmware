// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000674e4、LAB_0006752a，根据条件分支处理，包含循环遍历，使用常量 0x480、0x900、0x481。
// 名称：FUN_00067498
// 地址：0x67498
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00067498(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_2 != 0x40) {
    if (param_2 == 0x20) {
      if (param_1 == 0x480) {
        iVar2 = 0x900;
      }
      else if (param_1 < 0x481) {
        if (param_1 == 0x3c0) {
          iVar2 = 0x780;
        }
        else {
          if ((param_1 - 0x200U & 0xfffffdff) != 0) {
            return 0xfffffc2a;
          }
          iVar2 = 0x800;
        }
      }
      else {
        if ((param_1 != 0x780) && (param_1 != 0x800)) {
          return 0xfffffc2a;
        }
        iVar2 = param_1;
      }
    }
    else {
      if (param_2 != 0x80) {
        return 0xfffffc2a;
      }
      if (param_1 == 0x780) {
        iVar2 = 0x1e00;
      }
      else if (param_1 == 0x800) {
        iVar2 = 0x2000;
      }
      else {
        if (param_1 != 0x400) {
          return 0xfffffc2a;
        }
        iVar2 = 0x2400;
      }
    }
    goto LAB_000674e4;
  }
  if (param_1 == 0x480) {
LAB_0006752a:
    iVar2 = 0x1200;
  }
  else {
    if (param_1 < 0x481) {
      if (param_1 != 0x3c0) {
        if (param_1 == 0x400) goto LAB_0006753c;
        if (param_1 != 0x200) {
          return 0xfffffc2a;
        }
        goto LAB_0006752a;
      }
    }
    else if (param_1 != 0x780) {
      if (param_1 != 0x800) {
        return 0xfffffc2a;
      }
LAB_0006753c:
      iVar2 = 0x1000;
      goto LAB_000674e4;
    }
    iVar2 = 0xf00;
  }
LAB_000674e4:
  if (param_1 != param_3 * param_2) {
    iVar1 = param_1;
    do {
      iVar1 = iVar1 + param_1;
      if (iVar2 < iVar1) {
        return 0xfffffc2a;
      }
    } while (iVar1 != param_3 * param_2);
  }
  return 0;
}
