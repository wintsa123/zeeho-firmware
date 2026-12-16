// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x100f、0x3d0901、0x100e，返回处理结果。
// 名称：FUN_00010b5c
// 地址：0x10b5c
// 组件：chipcheck
// 反编译器：Ghidra 12.2

undefined4 FUN_00010b5c(int param_1)

{
  if (param_1 == 4000000) {
    return 0x100f;
  }
  if (param_1 < 0x3d0901) {
    if (param_1 == 3500000) {
      return 0x100e;
    }
    if (param_1 < 0x3567e1) {
      if (param_1 == 3000000) {
        return 0x100d;
      }
      if (param_1 < 0x2dc6c1) {
        if (param_1 == 2500000) {
          return 0x100c;
        }
        if (param_1 < 0x2625a1) {
          if (param_1 == 2000000) {
            return 0x100b;
          }
          if (param_1 < 0x1e8481) {
            if (param_1 == 1500000) {
              return 0x100a;
            }
            if (param_1 < 0x16e361) {
              if (param_1 == 0x119400) {
                return 0x1009;
              }
              if (param_1 < 0x119401) {
                if (param_1 == 1000000) {
                  return 0x1008;
                }
                if (param_1 < 0xf4241) {
                  if (param_1 == 0xe1000) {
                    return 0x1007;
                  }
                  if (param_1 < 0xe1001) {
                    if (param_1 == 0x8ca00) {
                      return 0x1006;
                    }
                    if (param_1 < 0x8ca01) {
                      if (param_1 == 500000) {
                        return 0x1005;
                      }
                      if (param_1 < 0x7a121) {
                        if (param_1 == 0x70800) {
                          return 0x1004;
                        }
                        if (param_1 < 0x70801) {
                          if (param_1 == 0x38400) {
                            return 0x1003;
                          }
                          if (param_1 < 0x38401) {
                            if (param_1 == 0x1c200) {
                              return 0x1002;
                            }
                            if (param_1 < 0x1c201) {
                              if (param_1 == 0xe100) {
                                return 0x1001;
                              }
                              if (param_1 < 0xe101) {
                                if (param_1 == 0x9600) {
                                  return 0xf;
                                }
                                if (param_1 < 0x9601) {
                                  if (param_1 == 0x2580) {
                                    return 0xd;
                                  }
                                  if (param_1 == 0x4b00) {
                                    return 0xe;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0x1001;
}
