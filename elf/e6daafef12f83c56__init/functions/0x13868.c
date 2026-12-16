// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，使用字符串 "opy"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00013868
// 地址：0x13868
// 组件：init
// 反编译器：Ghidra 12.2

undefined4 FUN_00013868(undefined1 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *__s1;

  __s1 = param_1 + 1;
  switch(*param_1) {
  case 99:
    iVar1 = strcmp(__s1,"opy");
    if (iVar1 == 0) {
      uVar2 = 0x30;
    }
    else {
      iVar1 = strcmp(__s1,"apability");
      if (iVar1 == 0) {
        uVar2 = 1;
      }
      else {
        iVar1 = strcmp(__s1,"hdir");
        if (iVar1 == 0) {
          uVar2 = 2;
        }
        else {
          iVar1 = strcmp(__s1,"hroot");
          if (iVar1 == 0) {
            uVar2 = 3;
          }
          else {
            iVar1 = strcmp(__s1,"lass");
            if (iVar1 == 0) {
              uVar2 = 4;
            }
            else {
              iVar1 = strcmp(__s1,"lass_start");
              if (iVar1 == 0) {
                uVar2 = 5;
              }
              else {
                iVar1 = strcmp(__s1,"lass_stop");
                if (iVar1 == 0) {
                  uVar2 = 6;
                }
                else {
                  iVar1 = strcmp(__s1,"lass_reset");
                  if (iVar1 == 0) {
                    uVar2 = 7;
                  }
                  else {
                    iVar1 = strcmp(__s1,"onsole");
                    if (iVar1 == 0) {
                      uVar2 = 8;
                    }
                    else {
                      iVar1 = strcmp(__s1,"hown");
                      if (iVar1 == 0) {
                        uVar2 = 0x31;
                      }
                      else {
                        iVar1 = strcmp(__s1,"hmod");
                        if (iVar1 == 0) {
                          uVar2 = 0x32;
                        }
                        else {
                          iVar1 = strcmp(__s1,"ritical");
                          if (iVar1 == 0) {
                            uVar2 = 9;
                          }
                          else {
                            uVar2 = 0;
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
    break;
  case 100:
    iVar1 = strcmp(__s1,"isabled");
    if (iVar1 == 0) {
      uVar2 = 10;
    }
    else {
      iVar1 = strcmp(__s1,"omainname");
      if (iVar1 == 0) {
        uVar2 = 0xb;
      }
      else {
        iVar1 = strcmp(__s1,"aemonexec");
        if (iVar1 == 0) {
          uVar2 = 0x36;
        }
        else {
          uVar2 = 0;
        }
      }
    }
    break;
  case 0x65:
    iVar1 = strcmp(__s1,"xec");
    if (iVar1 == 0) {
      uVar2 = 0xd;
    }
    else {
      iVar1 = strcmp(__s1,"xport");
      if (iVar1 == 0) {
        uVar2 = 0xe;
      }
      else {
        uVar2 = 0;
      }
    }
    break;
  default:
    uVar2 = 0;
    break;
  case 0x67:
    iVar1 = strcmp(__s1,"roup");
    if (iVar1 == 0) {
      uVar2 = 0xf;
    }
    else {
      uVar2 = 0;
    }
    break;
  case 0x68:
    iVar1 = strcmp(__s1,"ostname");
    if (iVar1 == 0) {
      uVar2 = 0x10;
    }
    else {
      uVar2 = 0;
    }
    break;
  case 0x69:
    iVar1 = strcmp(__s1,"oprio");
    if (iVar1 == 0) {
      uVar2 = 0x35;
    }
    else {
      iVar1 = strcmp(__s1,"fup");
      if (iVar1 == 0) {
        uVar2 = 0x11;
      }
      else {
        iVar1 = strcmp(__s1,"nsmod");
        if (iVar1 == 0) {
          uVar2 = 0x12;
        }
        else {
          iVar1 = strcmp(__s1,"mport");
          if (iVar1 == 0) {
            uVar2 = 0x13;
          }
          else {
            uVar2 = 0;
          }
        }
      }
    }
    break;
  case 0x6b:
    iVar1 = strcmp(__s1,"eycodes");
    if (iVar1 == 0) {
      uVar2 = 0x14;
    }
    else {
      uVar2 = 0;
    }
    break;
  case 0x6c:
    iVar1 = strcmp(__s1,"oglevel");
    if (iVar1 == 0) {
      uVar2 = 0x33;
    }
    else {
      iVar1 = strcmp(__s1,"oad_persist_props");
      if (iVar1 == 0) {
        uVar2 = 0x34;
      }
      else {
        uVar2 = 0;
      }
    }
    break;
  case 0x6d:
    iVar1 = strcmp(__s1,"kdir");
    if (iVar1 == 0) {
      uVar2 = 0x15;
    }
    else {
      iVar1 = strcmp(__s1,"ount_all");
      if (iVar1 == 0) {
        uVar2 = 0x16;
      }
      else {
        iVar1 = strcmp(__s1,"ount");
        if (iVar1 == 0) {
          uVar2 = 0x17;
        }
        else {
          uVar2 = 0;
        }
      }
    }
    break;
  case 0x6f:
    iVar1 = strcmp(__s1,"n");
    if (iVar1 == 0) {
      uVar2 = 0x18;
    }
    else {
      iVar1 = strcmp(__s1,"neshot");
      if (iVar1 == 0) {
        uVar2 = 0x19;
      }
      else {
        iVar1 = strcmp(__s1,"nrestart");
        if (iVar1 == 0) {
          uVar2 = 0x1a;
        }
        else {
          uVar2 = 0;
        }
      }
    }
    break;
  case 0x72:
    iVar1 = strcmp(__s1,"estart");
    if (iVar1 == 0) {
      uVar2 = 0x1b;
    }
    else {
      iVar1 = strcmp(__s1,"mdir");
      if (iVar1 == 0) {
        uVar2 = 0x1d;
      }
      else {
        iVar1 = strcmp(__s1,"m");
        if (iVar1 == 0) {
          uVar2 = 0x1c;
        }
        else {
          iVar1 = strcmp(__s1,"eexec");
          if (iVar1 == 0) {
            uVar2 = 0x1e;
          }
          else {
            uVar2 = 0;
          }
        }
      }
    }
    break;
  case 0x73:
    iVar1 = strcmp(__s1,"eclabel");
    if (iVar1 == 0) {
      uVar2 = 0x1f;
    }
    else {
      iVar1 = strcmp(__s1,"ervice");
      if (iVar1 == 0) {
        uVar2 = 0x20;
      }
      else {
        iVar1 = strcmp(__s1,"etenv");
        if (iVar1 == 0) {
          uVar2 = 0x21;
        }
        else {
          iVar1 = strcmp(__s1,"etkey");
          if (iVar1 == 0) {
            uVar2 = 0x22;
          }
          else {
            iVar1 = strcmp(__s1,"etprop");
            if (iVar1 == 0) {
              uVar2 = 0x23;
            }
            else {
              iVar1 = strcmp(__s1,"etrlimit");
              if (iVar1 == 0) {
                uVar2 = 0x24;
              }
              else {
                iVar1 = strcmp(__s1,"etscheduler");
                if (iVar1 == 0) {
                  uVar2 = 0x25;
                }
                else {
                  iVar1 = strcmp(__s1,"ocket");
                  if (iVar1 == 0) {
                    uVar2 = 0x26;
                  }
                  else {
                    iVar1 = strcmp(__s1,"tart");
                    if (iVar1 == 0) {
                      uVar2 = 0x27;
                    }
                    else {
                      iVar1 = strcmp(__s1,"top");
                      if (iVar1 == 0) {
                        uVar2 = 0x28;
                      }
                      else {
                        iVar1 = strcmp(__s1,"wapon_all");
                        if (iVar1 == 0) {
                          uVar2 = 0x29;
                        }
                        else {
                          iVar1 = strcmp(__s1,"ymlink");
                          if (iVar1 == 0) {
                            uVar2 = 0x2b;
                          }
                          else {
                            iVar1 = strcmp(__s1,"ysclktz");
                            if (iVar1 == 0) {
                              uVar2 = 0x2c;
                            }
                            else {
                              iVar1 = strcmp(__s1,"tderr_redirect");
                              if (iVar1 == 0) {
                                uVar2 = 0x37;
                              }
                              else {
                                uVar2 = 0;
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
    break;
  case 0x74:
    iVar1 = strcmp(__s1,"rigger");
    if (iVar1 == 0) {
      uVar2 = 0x2a;
    }
    else {
      uVar2 = 0;
    }
    break;
  case 0x75:
    iVar1 = strcmp(__s1,"ser");
    if (iVar1 == 0) {
      uVar2 = 0x2d;
    }
    else {
      uVar2 = 0;
    }
    break;
  case 0x77:
    iVar1 = strcmp(__s1,"rite");
    if (iVar1 == 0) {
      uVar2 = 0x2f;
    }
    else {
      iVar1 = strcmp(__s1,"ait");
      if (iVar1 == 0) {
        uVar2 = 0x2e;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}
