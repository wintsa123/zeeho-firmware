// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b4ca36、FUN_41b46c7c，操作全局量 LAB_41b46cec、LAB_41b46cf0，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b46cb8
// 地址：0x41b46cb8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b46cb8(int param_1)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;

  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0xc) = 0;
  uVar1 = FUN_41b4ca36();
  uVar3 = (uint)uVar1;
  if (uVar3 < 9) {
LAB_41b46cec:
    if (uVar3 == 0x22) {
LAB_41b46cf0:
      do {
        do {
          do {
            iVar5 = *(int *)(param_1 + 4);
            uVar1 = FUN_41b4ca36(param_1);
            uVar3 = (uint)uVar1;
            if (uVar3 == 0) goto LAB_41b46d28;
          } while (((uVar3 < 10) || (uVar3 == 0xb)) || (uVar3 - 0xe < 0x14));
          if (uVar3 == 0x22) goto LAB_41b470fa;
        } while (uVar3 - 0x23 < 0x39);
        if (uVar3 != 0x5c) {
          if ((uVar3 < 0x5d) && (0x19 < uVar3 - 0x41)) goto LAB_41b46d28;
          goto LAB_41b46cf0;
        }
        do {
          uVar1 = FUN_41b4ca36(param_1);
          uVar3 = (uint)uVar1;
          if (uVar3 == 0) goto LAB_41b46d28;
          if (((uVar3 < 10) || (uVar3 == 10)) || ((uVar3 == 0xb || (uVar3 == 0xc)))) {
LAB_41b470ac:
            iVar5 = *(int *)(param_1 + 4);
            uVar1 = FUN_41b4ca36(param_1);
            uVar3 = (uint)uVar1;
            if (uVar3 != 0) {
              if (9 < uVar3) {
LAB_41b472c2:
                if (uVar3 != 0xb) goto LAB_41b470ec;
              }
              goto LAB_41b46cf0;
            }
          }
          else {
            if (uVar3 != 0xd) {
              if (((uVar3 - 0xe < 0x22) || (uVar3 - 0x3a < 0x27)) || (0x66 < uVar3))
              goto LAB_41b470ac;
              goto LAB_41b46d28;
            }
            iVar5 = *(int *)(param_1 + 4);
            uVar1 = FUN_41b4ca36(param_1);
            uVar3 = (uint)uVar1;
            if (uVar3 != 0) {
              if (9 < uVar3) {
                if (uVar3 == 10) goto LAB_41b470ac;
                goto LAB_41b472c2;
              }
              goto LAB_41b46cf0;
            }
LAB_41b470ec:
            if (uVar3 - 0xe < 0x14) goto LAB_41b46cf0;
            if (uVar3 == 0x22) goto LAB_41b470fa;
          }
          if (uVar3 - 0x23 < 0x39) goto LAB_41b46cf0;
        } while (uVar3 == 0x5c);
        if (uVar3 < 0x5d) goto LAB_41b46d28;
      } while( true );
    }
    if (uVar3 == 0x23) {
      uVar1 = FUN_41b4ca36(param_1);
      uVar3 = (uint)uVar1;
      if ((uVar3 != 0x2d) && (9 < uVar3 - 0x30)) {
        if (uVar3 == 0x5c) {
          uVar1 = FUN_41b4ca36(param_1);
          uVar3 = (uint)uVar1;
          if (uVar3 == 0) {
            return 0xffffffff;
          }
          if (((uVar3 - 10 < 0x5d) && (uVar3 != 0xb)) && (0x21 < uVar3 - 0xe)) {
            bVar7 = 0x25 < uVar3 - 0x3a;
            bVar6 = uVar3 - 0x3a == 0x26;
LAB_41b46fbe:
            if (bVar7 && !bVar6) {
              return 0xffffffff;
            }
          }
        }
        else if (uVar3 != 0x5f) {
          if (uVar3 < 0x61) {
            bVar7 = 0x18 < uVar3 - 0x41;
            bVar6 = uVar3 - 0x41 == 0x19;
            goto LAB_41b46fbe;
          }
          if ((0x7a < uVar3) && (uVar3 < 0x100)) {
            return 0xffffffff;
          }
        }
      }
      do {
        do {
          while( true ) {
            do {
              do {
                iVar5 = *(int *)(param_1 + 4);
                uVar1 = FUN_41b4ca36(param_1);
                uVar3 = (uint)uVar1;
              } while (uVar3 == 0x2d);
            } while (uVar3 - 0x30 < 10);
            if (uVar3 != 0x5c) break;
            uVar1 = FUN_41b4ca36(param_1);
            uVar3 = (uint)uVar1;
            if (uVar3 == 0) goto LAB_41b472f6;
            if (((uVar3 - 10 < 0x5d) && (uVar3 != 0xb)) && (0x21 < uVar3 - 0xe)) {
              bVar7 = 0x25 < uVar3 - 0x3a;
              bVar6 = uVar3 - 0x3a == 0x26;
LAB_41b472f2:
              if (bVar7 && !bVar6) goto LAB_41b472f6;
            }
          }
        } while (uVar3 == 0x5f);
        if (uVar3 < 0x61) {
          bVar7 = 0x18 < uVar3 - 0x41;
          bVar6 = uVar3 - 0x41 == 0x19;
          goto LAB_41b472f2;
        }
      } while ((uVar3 < 0x7b) || (0xff < uVar3));
LAB_41b472f6:
      uVar4 = 0xd;
      goto LAB_41b46e0a;
    }
    if (uVar3 == 0x27) {
LAB_41b46d72:
      do {
        do {
          do {
            iVar5 = *(int *)(param_1 + 4);
            uVar1 = FUN_41b4ca36(param_1);
            uVar3 = (uint)uVar1;
            if (uVar3 == 0) goto LAB_41b46d28;
          } while (((uVar3 < 10) || (uVar3 == 0xb)) || (uVar3 - 0xe < 0x19));
          if (uVar3 == 0x27) goto LAB_41b470fa;
        } while (uVar3 - 0x28 < 0x34);
        if (uVar3 == 0x5c) {
          do {
            uVar1 = FUN_41b4ca36(param_1);
            uVar3 = (uint)uVar1;
            if (uVar3 == 0) goto LAB_41b46d28;
            if (((uVar3 < 10) || (uVar3 == 10)) || ((uVar3 == 0xb || (uVar3 == 0xc)))) {
LAB_41b4712c:
              iVar5 = *(int *)(param_1 + 4);
              uVar1 = FUN_41b4ca36(param_1);
              uVar3 = (uint)uVar1;
              if (uVar3 != 0) {
                if (9 < uVar3) {
LAB_41b47306:
                  if (uVar3 != 0xb) goto LAB_41b4716c;
                }
                goto LAB_41b46d72;
              }
            }
            else {
              if (uVar3 != 0xd) {
                if (((uVar3 - 0xe < 0x22) || (uVar3 - 0x3a < 0x27)) || (0x66 < uVar3))
                goto LAB_41b4712c;
                goto LAB_41b46d28;
              }
              iVar5 = *(int *)(param_1 + 4);
              uVar1 = FUN_41b4ca36(param_1);
              uVar3 = (uint)uVar1;
              if (uVar3 != 0) {
                if (9 < uVar3) {
                  if (uVar3 == 10) goto LAB_41b4712c;
                  goto LAB_41b47306;
                }
                goto LAB_41b46d72;
              }
LAB_41b4716c:
              if (uVar3 - 0xe < 0x19) goto LAB_41b46d72;
              if (uVar3 == 0x27) goto LAB_41b470fa;
            }
            if (uVar3 - 0x28 < 0x34) goto LAB_41b46d72;
          } while (uVar3 == 0x5c);
          if (uVar3 < 0x5d) break;
          goto LAB_41b46d72;
        }
      } while ((0x5c < uVar3) || (uVar3 - 0x41 < 0x1a));
LAB_41b46d28:
      uVar4 = 0xb;
      goto LAB_41b46e0a;
    }
    if (uVar3 == 0x28) {
      uVar4 = 0x1e;
LAB_41b46ff8:
      iVar5 = *(int *)(param_1 + 4);
      goto LAB_41b46e0a;
    }
    if (uVar3 == 0x29) {
      uVar4 = 0x1f;
      goto LAB_41b46ff8;
    }
    if (uVar3 == 0x2a) {
      uVar4 = 0x1a;
      goto LAB_41b46ff8;
    }
    if (uVar3 != 0x2b) {
      if (uVar3 != 0x2c) {
        if (uVar3 == 0x2d) {
          iVar5 = *(int *)(param_1 + 4);
          uVar1 = FUN_41b4ca36(param_1);
          uVar3 = (uint)uVar1;
          if (uVar3 != 0x2d) {
            if (uVar3 == 0x5c) {
              uVar4 = 0x18;
LAB_41b47028:
              uVar1 = FUN_41b4ca36(param_1);
              uVar3 = (uint)uVar1;
              if ((uVar3 == 0) ||
                 (((uVar3 - 10 < 0x5d && (uVar3 != 0xb)) &&
                  ((0x21 < uVar3 - 0xe && (0x26 < uVar3 - 0x3a)))))) goto LAB_41b46e0a;
            }
            else if (uVar3 != 0x5f) {
              if (uVar3 < 0x61) {
                if (0x19 < uVar3 - 0x41) goto LAB_41b46dee;
              }
              else if ((0x7a < uVar3) && (uVar3 < 0x100)) {
LAB_41b46dee:
                uVar4 = 0x18;
                goto LAB_41b46e0a;
              }
            }
            goto LAB_41b46eea;
          }
          sVar2 = FUN_41b4ca36(param_1);
          if (sVar2 != 0x3e) goto LAB_41b46dee;
          uVar4 = 3;
        }
        else {
          if (uVar3 == 0x2e) {
            iVar5 = *(int *)(param_1 + 4);
            sVar2 = FUN_41b4ca36(param_1);
            if (9 < (ushort)(sVar2 - 0x30U)) {
              uVar4 = 0x19;
              goto LAB_41b46e0a;
            }
LAB_41b4730e:
            do {
              iVar5 = *(int *)(param_1 + 4);
              uVar1 = FUN_41b4ca36(param_1);
              uVar3 = (uint)uVar1;
              if (uVar3 == 0x25) goto LAB_41b47192;
              if (uVar3 == 0x2d) goto LAB_41b47198;
            } while (uVar3 - 0x30 < 10);
            goto LAB_41b471a0;
          }
          if (uVar3 != 0x2f) goto LAB_41b46e30;
          iVar5 = *(int *)(param_1 + 4);
          sVar2 = FUN_41b4ca36(param_1);
          if (sVar2 != 0x2a) {
            uVar4 = 0x17;
            goto LAB_41b46e0a;
          }
          uVar4 = FUN_41b46c7c(param_1);
        }
        goto LAB_41b46ff8;
      }
      goto LAB_41b46fca;
    }
LAB_41b46fc4:
    iVar5 = *(int *)(param_1 + 4);
    uVar4 = 7;
  }
  else {
    if (uVar3 < 0xb) {
LAB_41b47064:
      do {
        do {
          iVar5 = *(int *)(param_1 + 4);
          uVar1 = FUN_41b4ca36(param_1);
          if (uVar1 < 9) goto LAB_41b47086;
        } while (uVar1 < 0xb);
        if (uVar1 == 0xb) goto LAB_41b47092;
      } while ((uVar1 < 0xe) || (uVar1 == 0x20));
      if (uVar1 == 0x2b) goto LAB_41b46fc4;
LAB_41b47086:
      if (uVar1 == 0x2c) {
LAB_41b46fca:
        iVar5 = *(int *)(param_1 + 4);
        uVar4 = 9;
        goto LAB_41b46e0a;
      }
      if (uVar1 != 0x3e) {
        if (uVar1 != 0x7b) {
LAB_41b47092:
          uVar4 = 1;
          goto LAB_41b46e0a;
        }
LAB_41b4705e:
        iVar5 = *(int *)(param_1 + 4);
        uVar4 = 6;
        goto LAB_41b46e0a;
      }
    }
    else {
      if (uVar3 != 0xb) {
        if ((0xd < uVar3) && (uVar3 != 0x20)) {
          if (uVar3 != 0x21) goto LAB_41b46cec;
          uVar4 = 0xf;
          goto LAB_41b46ff8;
        }
        goto LAB_41b47064;
      }
LAB_41b46e30:
      if (uVar3 - 0x30 < 10) {
        do {
          iVar5 = *(int *)(param_1 + 4);
          uVar1 = FUN_41b4ca36(param_1);
          uVar3 = (uint)uVar1;
          if (uVar3 == 0x25) goto LAB_41b47192;
          if (uVar3 == 0x2d) goto LAB_41b47198;
          if (uVar3 == 0x2e) {
            sVar2 = FUN_41b4ca36(param_1);
            if (9 < (ushort)(sVar2 - 0x30U)) goto LAB_41b471f4;
            goto LAB_41b4730e;
          }
        } while (uVar3 - 0x30 < 10);
        goto LAB_41b471a0;
      }
      if (uVar3 == 0x3a) {
        uVar4 = 0x14;
        goto LAB_41b46ff8;
      }
      if (uVar3 == 0x3b) {
        uVar4 = 0x15;
        goto LAB_41b46ff8;
      }
      if (uVar3 == 0x3c) {
        sVar2 = FUN_41b4ca36(param_1);
        if (sVar2 != 0x21) {
          return 0xffffffff;
        }
        sVar2 = FUN_41b4ca36(param_1);
        if (sVar2 != 0x2d) {
          return 0xffffffff;
        }
        sVar2 = FUN_41b4ca36(param_1);
        if (sVar2 != 0x2d) {
          return 0xffffffff;
        }
        uVar4 = 2;
        goto LAB_41b46ff8;
      }
      if (uVar3 == 0x3d) {
        uVar4 = 0x1d;
        goto LAB_41b46ff8;
      }
      if (uVar3 != 0x3e) {
        if (uVar3 == 0x40) {
          uVar1 = FUN_41b4ca36(param_1);
          uVar3 = (uint)uVar1;
          if (uVar3 == 0x2d) {
            uVar1 = FUN_41b4ca36(param_1);
            uVar3 = (uint)uVar1;
          }
          if (uVar3 == 0x5c) {
            uVar1 = FUN_41b4ca36(param_1);
            uVar3 = (uint)uVar1;
            if (uVar3 == 0) {
              return 0xffffffff;
            }
            if (((uVar3 - 10 < 0x5d) && (uVar3 != 0xb)) && (0x21 < uVar3 - 0xe)) {
              bVar7 = 0x25 < uVar3 - 0x3a;
              bVar6 = uVar3 - 0x3a == 0x26;
LAB_41b47244:
              if (bVar7 && !bVar6) {
                return 0xffffffff;
              }
            }
          }
          else if (uVar3 != 0x5f) {
            if (uVar3 < 0x61) {
              bVar7 = 0x18 < uVar3 - 0x41;
              bVar6 = uVar3 - 0x41 == 0x19;
              goto LAB_41b47244;
            }
            if ((0x7a < uVar3) && (uVar3 < 0x100)) {
              return 0xffffffff;
            }
          }
          do {
            do {
              while( true ) {
                do {
                  do {
                    iVar5 = *(int *)(param_1 + 4);
                    uVar1 = FUN_41b4ca36(param_1);
                    uVar3 = (uint)uVar1;
                  } while (uVar3 == 0x2d);
                } while (uVar3 - 0x30 < 10);
                if (uVar3 != 0x5c) break;
                uVar1 = FUN_41b4ca36(param_1);
                uVar3 = (uint)uVar1;
                if (uVar3 == 0) goto LAB_41b47398;
                if (((uVar3 - 10 < 0x5d) && (uVar3 != 0xb)) && (0x21 < uVar3 - 0xe)) {
                  bVar7 = 0x25 < uVar3 - 0x3a;
                  bVar6 = uVar3 - 0x3a == 0x26;
LAB_41b47394:
                  if (bVar7 && !bVar6) goto LAB_41b47398;
                }
              }
            } while (uVar3 == 0x5f);
            if (uVar3 < 0x61) {
              bVar7 = 0x18 < uVar3 - 0x41;
              bVar6 = uVar3 - 0x41 == 0x19;
              goto LAB_41b47394;
            }
          } while ((uVar3 < 0x7b) || (0xff < uVar3));
LAB_41b47398:
          uVar4 = 0xe;
          goto LAB_41b46e0a;
        }
        if (uVar3 == 0x5b) {
          uVar4 = 0x1b;
          goto LAB_41b46ff8;
        }
        if (uVar3 == 0x5c) {
          uVar4 = 0xffffffff;
          iVar5 = -1;
          goto LAB_41b47028;
        }
        if (uVar3 == 0x5d) {
          uVar4 = 0x1c;
          goto LAB_41b46ff8;
        }
        if (uVar3 == 0x5f) {
LAB_41b46eea:
          do {
            do {
              while( true ) {
                do {
                  iVar5 = *(int *)(param_1 + 4);
                  uVar1 = FUN_41b4ca36(param_1);
                  uVar3 = (uint)uVar1;
                  if (uVar3 == 0x28) {
                    iVar5 = *(int *)(param_1 + 4);
                    uVar4 = 0x13;
                    goto LAB_41b46e0a;
                  }
                } while ((uVar3 == 0x2d) || (uVar3 - 0x30 < 10));
                if (uVar3 != 0x5c) break;
                uVar1 = FUN_41b4ca36(param_1);
                uVar3 = (uint)uVar1;
                if (uVar3 == 0) goto LAB_41b472b2;
                if (((uVar3 - 10 < 0x5d) && (uVar3 != 0xb)) && (0x21 < uVar3 - 0xe)) {
                  bVar7 = 0x25 < uVar3 - 0x3a;
                  bVar6 = uVar3 - 0x3a == 0x26;
LAB_41b472ae:
                  if (bVar7 && !bVar6) goto LAB_41b472b2;
                }
              }
            } while (uVar3 == 0x5f);
            if (uVar3 < 0x61) {
              bVar7 = 0x18 < uVar3 - 0x41;
              bVar6 = uVar3 - 0x41 == 0x19;
              goto LAB_41b472ae;
            }
          } while ((uVar3 < 0x7b) || (0xff < uVar3));
LAB_41b472b2:
          uVar4 = 0xc;
          goto LAB_41b46e0a;
        }
        if (uVar3 < 0x61) {
          if (0x19 < uVar3 - 0x41) {
            return 0xffffffff;
          }
          goto LAB_41b46eea;
        }
        if ((uVar3 < 0x7b) || (0xff < uVar3)) goto LAB_41b46eea;
        if (uVar3 != 0x7b) {
          if (uVar3 == 0x7c) {
            iVar5 = *(int *)(param_1 + 4);
            sVar2 = FUN_41b4ca36(param_1);
            if (sVar2 != 0x3d) {
              uVar4 = 0x20;
              goto LAB_41b46e0a;
            }
            uVar4 = 5;
          }
          else if (uVar3 == 0x7d) {
            uVar4 = 0x16;
          }
          else {
            if (uVar3 != 0x7e) {
              return 0xffffffff;
            }
            sVar2 = FUN_41b4ca36(param_1);
            if (sVar2 != 0x3d) {
              return 0xffffffff;
            }
            uVar4 = 4;
          }
          goto LAB_41b46ff8;
        }
        goto LAB_41b4705e;
      }
    }
    iVar5 = *(int *)(param_1 + 4);
    uVar4 = 8;
  }
  goto LAB_41b46e0a;
LAB_41b470fa:
  iVar5 = *(int *)(param_1 + 4);
  uVar4 = 10;
  goto LAB_41b46e0a;
LAB_41b47192:
  iVar5 = *(int *)(param_1 + 4);
  uVar4 = 0x11;
  goto LAB_41b46e0a;
LAB_41b47198:
  uVar1 = FUN_41b4ca36(param_1);
  uVar3 = (uint)uVar1;
LAB_41b471a0:
  if (uVar3 == 0x5c) {
    uVar1 = FUN_41b4ca36(param_1);
    uVar3 = (uint)uVar1;
    if (uVar3 == 0) {
LAB_41b471f4:
      uVar4 = 0x12;
      goto LAB_41b46e0a;
    }
    if (((uVar3 - 10 < 0x5d) && (uVar3 != 0xb)) && (0x21 < uVar3 - 0xe)) {
      bVar7 = 0x25 < uVar3 - 0x3a;
      bVar6 = uVar3 - 0x3a == 0x26;
      goto LAB_41b4723c;
    }
  }
  else if (uVar3 != 0x5f) {
    if (uVar3 < 0x61) {
      bVar7 = 0x18 < uVar3 - 0x41;
      bVar6 = uVar3 - 0x41 == 0x19;
LAB_41b4723c:
      if (bVar7 && !bVar6) goto LAB_41b471f4;
    }
    else if ((0x7a < uVar3) && (uVar3 < 0x100)) goto LAB_41b471f4;
  }
  do {
    do {
      while( true ) {
        do {
          do {
            iVar5 = *(int *)(param_1 + 4);
            uVar1 = FUN_41b4ca36(param_1);
            uVar3 = (uint)uVar1;
          } while (uVar3 == 0x2d);
        } while (uVar3 - 0x30 < 10);
        if (uVar3 != 0x5c) break;
        uVar1 = FUN_41b4ca36(param_1);
        uVar3 = (uint)uVar1;
        if (uVar3 == 0) goto LAB_41b47368;
        if (((uVar3 - 10 < 0x5d) && (uVar3 != 0xb)) && (0x21 < uVar3 - 0xe)) {
          bVar7 = 0x25 < uVar3 - 0x3a;
          bVar6 = uVar3 - 0x3a == 0x26;
LAB_41b47364:
          if (bVar7 && !bVar6) goto LAB_41b47368;
        }
      }
    } while (uVar3 == 0x5f);
    if (uVar3 < 0x61) {
      bVar7 = 0x18 < uVar3 - 0x41;
      bVar6 = uVar3 - 0x41 == 0x19;
      goto LAB_41b47364;
    }
  } while ((uVar3 < 0x7b) || (0xff < uVar3));
LAB_41b47368:
  uVar4 = 0x10;
LAB_41b46e0a:
  if (iVar5 != -1) {
    *(int *)(param_1 + 4) = iVar5;
    *(int *)(param_1 + 0xc) = iVar5 - *(int *)(param_1 + 8);
  }
  return uVar4;
}
