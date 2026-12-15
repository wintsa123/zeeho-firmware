// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x2000、0x1000、0x2001，返回处理结果。
// 名称：FUN_000eb544
// 地址：0xeb544
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_000eb544(uint param_1)

{
  if (param_1 == 0x2000) {
    return 0x1000;
  }
  if (param_1 < 0x2001) {
    if (param_1 != 0x40) {
      if (param_1 < 0x41) {
        if (param_1 == 4) {
          return 4;
        }
        if (param_1 < 5) {
          if (1 < param_1 - 1) {
            return 0;
          }
          param_1 = 1;
        }
        else if ((param_1 != 0x10) && (param_1 != 0x20)) {
          if (param_1 == 8) {
            return 4;
          }
          return 0;
        }
      }
      else if (param_1 != 0x200) {
        if (param_1 < 0x201) {
          if ((param_1 == 0x80) || (param_1 == 0x100)) {
            return 0x80;
          }
          return 0;
        }
        if (param_1 != 0x800) {
          if (param_1 == 0x1000) {
            return 0x1000;
          }
          if (param_1 != 0x400) {
            return 0;
          }
        }
      }
    }
    return param_1;
  }
  if (param_1 != 0x100000) {
    if (param_1 < 0x100001) {
      if (param_1 == 0x10000) {
        return 0x10000;
      }
      if (param_1 < 0x10001) {
        if ((param_1 == 0x4000) || (param_1 == 0x8000)) {
          return 0x4000;
        }
        return 0;
      }
      if (param_1 == 0x40000) {
        return 0x40000;
      }
      if (param_1 == 0x80000) {
        return 0x80000;
      }
      if (param_1 == 0x20000) {
        return 0x10000;
      }
      return 0;
    }
    if (param_1 != 0x1000000) {
      if (0x1000000 < param_1) {
        if ((param_1 == 0x4000000) || (param_1 == 0x8000000)) {
          return 0x4000000;
        }
        if (param_1 == 0x2000000) {
          return 0x2000000;
        }
        return 0;
      }
      if (param_1 == 0x400000) {
        return 0x400000;
      }
      if (param_1 == 0x800000) {
        return 0x80000;
      }
      if (param_1 == 0x200000) {
        return 0x200000;
      }
      return 0;
    }
  }
  return 0x100000;
}
