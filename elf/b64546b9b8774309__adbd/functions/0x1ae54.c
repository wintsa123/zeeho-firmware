// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strncmp、strtol、strchr、FUN_0001ec2c、setsockopt，使用字符串 "tcp:"，并访问全局量 DAT_000e32f0，根据条件分支处理。
// 名称：FUN_0001ae54
// 地址：0x1ae54
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0001ae54(char *param_1)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 local_14 [2];

  iVar1 = strncmp(param_1,"tcp:",4);
  if (iVar1 == 0) {
    lVar2 = strtol(param_1 + 4,(char **)0x0,10);
    pcVar4 = strchr(param_1 + 4,0x3a);
    if (pcVar4 != (char *)0x0) {
      return -1;
    }
    iVar1 = FUN_0001ec2c(lVar2,1);
    if (iVar1 < 0) {
      return iVar1;
    }
    local_14[0] = 1;
    setsockopt(iVar1,6,1,local_14,4);
  }
  else {
    iVar1 = strncmp(param_1,"local:",6);
    if (iVar1 == 0) {
      iVar1 = FUN_0001eb5c(param_1 + 6,1);
    }
    else {
      iVar1 = strncmp(param_1,"localreserved:",0xe);
      if (iVar1 == 0) {
        iVar1 = FUN_0001eb5c(param_1 + 0xe,1);
      }
      else {
        iVar1 = strncmp(param_1,"localabstract:",0xe);
        if (iVar1 == 0) {
          iVar1 = FUN_0001eb5c(param_1 + 0xe,0,1);
        }
        else {
          iVar1 = strncmp(param_1,"localfilesystem:",0x10);
          if (iVar1 == 0) {
            iVar1 = FUN_0001eb5c(param_1 + 0x10,2,1);
          }
          else {
            iVar1 = strncmp("dev:",param_1,4);
            if (iVar1 == 0) {
              iVar1 = FUN_0001a7ac(param_1 + 4,2);
            }
            else {
              iVar1 = strncmp(param_1,"framebuffer:",0xc);
              if (iVar1 == 0) {
                iVar1 = FUN_0001aba8(0x1cbad,0);
              }
              else if ((DAT_000e32f0 == 0) || (iVar1 = strncmp(param_1,"recover:",8), iVar1 != 0)) {
                iVar1 = strncmp(param_1,"jdwp:",5);
                if (iVar1 == 0) {
                  strtol(param_1 + 5,(char **)0x0,10);
                  iVar1 = FUN_0001c608();
                }
                else {
                  iVar1 = strncmp(param_1,"log:",4);
                  if (iVar1 == 0) {
                    uVar3 = FUN_0001e200(param_1 + 4);
                    iVar1 = FUN_0001aba8(0x1e189,uVar3);
                  }
                  else if ((DAT_000e32e4 == 0) && (iVar1 = strncmp(param_1,"shell:",6), iVar1 == 0))
                  {
                    if (param_1[6] == '\0') {
                      iVar1 = FUN_0001aa20();
                    }
                    else {
                      iVar1 = FUN_0001aa20(param_1 + 6);
                    }
                  }
                  else {
                    iVar1 = strncmp(param_1,"sync:",5);
                    if (iVar1 == 0) {
                      iVar1 = FUN_0001aba8(0x1b345,0);
                    }
                    else {
                      iVar1 = strncmp(param_1,"remount:",8);
                      if (iVar1 == 0) {
                        iVar1 = FUN_0001aba8(&LAB_0001ceb4_1,0);
                      }
                      else {
                        iVar1 = strncmp(param_1,"reboot:",7);
                        if (iVar1 == 0) {
                          pcVar4 = strdup(param_1 + 7);
                          if (pcVar4 == (char *)0x0) {
                            return -1;
                          }
                          iVar1 = FUN_0001aba8(0x1a36d,pcVar4);
                        }
                        else {
                          iVar1 = strncmp(param_1,"backup:",7);
                          if (iVar1 == 0) {
                            pcVar4 = strdup(param_1 + 7);
                            if (pcVar4 == (char *)0x0) {
                              return -1;
                            }
                            iVar1 = FUN_00014114(0,pcVar4);
                          }
                          else {
                            iVar1 = strncmp(param_1,"restore:",8);
                            if (iVar1 == 0) {
                              iVar1 = FUN_00014114(1,0);
                            }
                            else {
                              iVar1 = strncmp(param_1,"tcpip:",6);
                              if (iVar1 == 0) {
                                iVar1 = __isoc99_sscanf(param_1 + 6,&DAT_000ad4b8,local_14);
                                if (iVar1 == 0) {
                                  local_14[0] = 0;
                                }
                                iVar1 = FUN_0001aba8(&LAB_0001a740_1,local_14[0]);
                              }
                              else {
                                iVar1 = strncmp(param_1,"usb:",4);
                                if (iVar1 != 0) {
                                  return -1;
                                }
                                iVar1 = FUN_0001aba8(&LAB_0001a33c_1,0);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
              else {
                lVar2 = strtol(param_1 + 8,(char **)0x0,10);
                iVar1 = FUN_0001aba8(&LAB_0001acc8_1,lVar2);
              }
            }
          }
        }
      }
    }
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  fcntl(iVar1,2,1);
  return iVar1;
}
