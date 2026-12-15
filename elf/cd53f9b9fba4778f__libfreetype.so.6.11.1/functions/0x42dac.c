// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00041128，操作全局量 LAB_00042e26、LAB_00042e40，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00042dac
// 地址：0x42dac
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_00042dac(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6)

{
  uint uVar1;
  uint extraout_r2;
  int iVar2;
  uint uVar3;

  if (-1 < param_1 << 0x1d) {
    return param_4;
  }
  iVar2 = param_3 * 0x42c + param_2;
  if (*(char *)(iVar2 + 0x100) != '\0') {
    return param_4;
  }
  uVar1 = param_4;
  if ((int)param_4 < 0) {
    uVar1 = -param_4;
  }
  if (param_3 == 1) {
    if (param_1 << 0x1e < 0) {
      iVar2 = FUN_00041128(param_2 + 0x464,*(undefined4 *)(param_2 + 0x460),uVar1,iVar2,param_4);
      if (0x3f < iVar2) {
        uVar1 = iVar2 + 0x10U & 0xffffffc0;
        goto LAB_00042e26;
      }
LAB_00042e40:
      uVar1 = 0x40;
      goto LAB_00042e26;
    }
    if ((param_6 << 0x1e < 0) && ((int)uVar1 < 0xc0)) goto LAB_00042e26;
  }
  else if (param_1 << 0x1f < 0) {
    iVar2 = FUN_00041128(param_2 + 0x38,*(undefined4 *)(param_2 + 0x34),uVar1,iVar2,param_4);
    if (param_1 << 0x1c < 0) {
      if (iVar2 < 0x40) goto LAB_00042e40;
    }
    else {
      if (iVar2 < 0x30) {
        uVar1 = iVar2 + 0x40 >> 1;
        goto LAB_00042e26;
      }
      if (iVar2 < 0x80) {
        uVar1 = iVar2 + 0x16U & 0xffffffc0;
        iVar2 = uVar1 - extraout_r2;
        if (iVar2 < 0) {
          iVar2 = extraout_r2 - uVar1;
        }
        if ((0xf < iVar2) && (uVar1 = extraout_r2, (int)extraout_r2 < 0x30)) {
          uVar1 = (int)(extraout_r2 + 0x40) >> 1;
        }
        goto LAB_00042e26;
      }
    }
    uVar1 = iVar2 + 0x20U & 0xffffffc0;
    goto LAB_00042e26;
  }
  if (param_5 << 0x1f < 0) {
    if ((int)uVar1 < 0x50) {
      uVar1 = 0x40;
    }
  }
  else if ((int)uVar1 < 0x38) {
    uVar1 = 0x38;
  }
  param_2 = param_3 * 0x42c + param_2;
  if (*(int *)(param_2 + 0x34) != 0) {
    uVar3 = *(uint *)(param_2 + 0x3c);
    iVar2 = uVar1 - uVar3;
    if (iVar2 < 0) {
      iVar2 = uVar3 - uVar1;
    }
    if (iVar2 < 0x28) {
      uVar1 = uVar3;
      if ((int)uVar3 < 0x30) {
        uVar1 = 0x30;
      }
    }
    else if ((int)uVar1 < 0xc0) {
      if (9 < (uVar1 & 0x3f)) {
        if ((int)(uVar1 << 0x1a) < 0) {
          if ((uVar1 & 0x3f) < 0x36) {
            uVar1 = (uVar1 & 0xffffffc0) + 0x36;
          }
        }
        else {
          uVar1 = (uVar1 & 0xffffffc0) + 10;
        }
      }
    }
    else {
      uVar1 = uVar1 + 0x20 & 0xffffffc0;
    }
  }
LAB_00042e26:
  if ((int)param_4 < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}
