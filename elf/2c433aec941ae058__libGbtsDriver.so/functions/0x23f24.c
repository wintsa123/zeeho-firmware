// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_00023f24
// 地址：0x23f24
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_00023f24(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  if (param_1 < 0x32) {
    if (param_1 < 5) {
      param_4 = (param_1 & 7) << 5 | 0x11;
    }
    else if (param_1 < 10) {
      param_4 = (param_1 & 0xf) << 4 | 3;
    }
    else if (param_1 < 0xf) {
      param_4 = (param_1 & 7) << 5 | 7;
    }
    else if (param_1 < 0x14) {
      param_4 = (param_1 & 0xf) << 4 | 0x13;
    }
    else if (param_1 < 0x19) {
      param_4 = (param_1 & 7) << 5 | 5;
    }
    else if (param_1 < 0x1e) {
      param_4 = (param_1 & 0xf) << 4 | 8;
    }
    else if (param_1 < 0x23) {
      param_4 = (param_1 & 7) << 5 | 4;
    }
    else if (param_1 < 0x28) {
      param_4 = (param_1 & 0xf) << 4 | 2;
    }
    else if (param_1 < 0x2d) {
      param_4 = (param_1 & 7) << 5 | 9;
    }
    else if (param_1 < 0x32) {
      param_4 = (param_1 & 0xf) << 4 | 8;
    }
  }
  else if (param_1 < 0x37) {
    param_4 = (param_1 & 0x3f) << 2 | 0x11;
  }
  else if (param_1 < 0x3c) {
    param_4 = (param_1 & 0x1f) << 3 | 2;
  }
  else if (param_1 < 0x41) {
    param_4 = (param_1 & 0xf) << 4 | 4;
  }
  else if (param_1 < 0x46) {
    param_4 = (param_1 & 7) << 5 | 8;
  }
  else if (param_1 < 0x4b) {
    param_4 = (param_1 & 0xf) << 4 | 9;
  }
  else if (param_1 < 0x50) {
    param_4 = (param_1 & 0x1f) << 3 | 8;
  }
  else if (param_1 < 0x55) {
    param_4 = (param_1 & 0xf) << 4 | 4;
  }
  else if (param_1 < 0x5a) {
    param_4 = (param_1 & 0x3f) << 2 | 2;
  }
  else if (param_1 < 0x5f) {
    param_4 = (param_1 & 0x3f) << 2 | 9;
  }
  else if (param_1 < 100) {
    param_4 = (param_1 & 0xf) << 4 | 8;
  }
  return param_4;
}
