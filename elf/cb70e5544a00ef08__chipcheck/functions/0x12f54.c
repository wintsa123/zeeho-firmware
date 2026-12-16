// 功能：内部函数：作为内部辅助例程执行数据处理；调用 tcgetattr、cfsetospeed、cfsetispeed、tcsetattr，根据条件分支处理，返回处理结果。
// 名称：FUN_00012f54
// 地址：0x12f54
// 组件：chipcheck
// 反编译器：Ghidra 12.2

undefined4 FUN_00012f54(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  termios tStack_48;
  speed_t local_c;

  iVar1 = tcgetattr(param_1,&tStack_48);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (param_2 == 4000000) {
      local_c = 0x100f;
    }
    else {
      local_c = param_2;
      if (param_2 < 0x3d0901) {
        if (param_2 == 3500000) {
          local_c = 0x100e;
        }
        else if (param_2 < 0x3567e1) {
          if (param_2 == 3000000) {
            local_c = 0x100d;
          }
          else if (param_2 < 0x2dc6c1) {
            if (param_2 == 2500000) {
              local_c = 0x100c;
            }
            else if (param_2 < 0x2625a1) {
              if (param_2 == 2000000) {
                local_c = 0x100b;
              }
              else if (param_2 < 0x1e8481) {
                if (param_2 == 1500000) {
                  local_c = 0x100a;
                }
                else if (param_2 < 0x16e361) {
                  if (param_2 == 1000000) {
                    local_c = 0x1008;
                  }
                  else if (param_2 < 0xf4241) {
                    if (param_2 == 0xe1000) {
                      local_c = 0x1007;
                    }
                    else if (param_2 < 0xe1001) {
                      if (param_2 == 0x70800) {
                        local_c = 0x1004;
                      }
                      else if (param_2 < 0x70801) {
                        if (param_2 == 0x38400) {
                          local_c = 0x1003;
                        }
                        else if (param_2 < 0x38401) {
                          if (param_2 == 0xe100) {
                            local_c = 0x1001;
                          }
                          else if (param_2 == 0x1c200) {
                            local_c = 0x1002;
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
    cfsetospeed(&tStack_48,local_c);
    cfsetispeed(&tStack_48,local_c);
    iVar1 = tcsetattr(param_1,0,&tStack_48);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
