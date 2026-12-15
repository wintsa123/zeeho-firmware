// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_4197d0a0
// 地址：0x4197d0a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4197d0a0(uint param_1)

{
  undefined4 uVar1;

  if (param_1 == 0x37) {
    return 4;
  }
  if (0x37 < param_1) {
    if (param_1 == 0x50) {
      return 9;
    }
    if (0x50 < param_1) {
      if (param_1 == 0x56) {
        uVar1 = 2;
      }
      else {
        uVar1 = 0xffffffff;
      }
      return uVar1;
    }
    if (param_1 == 0x38) {
      return 1;
    }
    uVar1 = 0;
    if (param_1 != 0x39) {
      uVar1 = 0xffffffff;
    }
    return uVar1;
  }
  if (param_1 == 0x24) {
    return 7;
  }
  if (param_1 < 0x25) {
    if (param_1 == 4) {
      return 6;
    }
    if (param_1 == 9) {
      uVar1 = 5;
    }
    else {
      uVar1 = 0xffffffff;
    }
    return uVar1;
  }
  if (param_1 == 0x25) {
    return 8;
  }
  if (param_1 == 0x2a) {
    uVar1 = 3;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
