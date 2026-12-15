// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x100、0x1000、0x2000，返回处理结果。
// 名称：FUN_0004677c
// 地址：0x4677c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004677c(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0x100) {
    return 8;
  }
  if (0x100 < param_1) {
    if (param_1 == 0x1000) {
      return 0xb;
    }
    if (0x1000 < param_1) {
      if (param_1 == 0x2000) {
        uVar1 = 0xc;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
    if (param_1 == 0x200) {
      return 9;
    }
    if (param_1 == 0x800) {
      uVar1 = 10;
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
  if (param_1 == 0x20) {
    return 4;
  }
  if (0x20 < param_1) {
    if (param_1 == 0x40) {
      uVar1 = 5;
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
  if (param_1 == 8) {
    return 2;
  }
  if (param_1 == 0x10) {
    uVar1 = 3;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
