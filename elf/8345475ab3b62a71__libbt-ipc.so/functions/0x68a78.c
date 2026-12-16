// 功能：HFP HF 服务级连接状态机：在 RFCOMM 可发送时按状态发送 AT+BRSF/BAC/CIND/CMER/BIND 及后续能力查询、通话控制命令，并推进 SLC 或断开流程。
// 名称：FUN_00068a78
// 地址：0x68a78
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00068a78(int param_1)

{
  short sVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  char local_118 [256];

  if (param_1 == 0) {
    return;
  }
  sVar1 = *(short *)(param_1 + 0x22);
  if (sVar1 == 0) {
    return;
  }
  local_118[0] = '\0';
  local_118[1] = '\0';
  local_118[2] = '\0';
  local_118[3] = '\0';
  memset(local_118 + 4,0,0xfc);
  iVar3 = rfcomm_can_send_packet_now(sVar1);
  if (iVar3 == 0) {
    return;
  }
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 < 0x14) {
    uVar6 = *(uint *)(param_1 + 0x3c);
    if (-1 < (int)(uVar6 << 0x1f)) {
      switch(iVar3) {
      case 4:
        *(undefined4 *)(param_1 + 4) = 5;
        sprintf(local_118,"AT%s=%d\r\n","+BRSF",(uint)(ushort)DAT_00162e20);
        break;
      case 6:
        *(undefined4 *)(param_1 + 4) = 7;
        sprintf(local_118,"AT%s=1,2\r\n","+BAC");
        break;
      case 8:
        *(undefined4 *)(param_1 + 4) = 9;
        sprintf(local_118,"AT%s=?\r\n","+CIND");
        break;
      case 10:
        *(undefined4 *)(param_1 + 4) = 0xb;
        sprintf(local_118,"AT%s?\r\n","+CIND");
        break;
      case 0xc:
        *(undefined4 *)(param_1 + 4) = 0xd;
        sprintf(local_118,"AT%s=3,0,0,%d\r\n","+CMER",1);
        break;
      case 0x10:
        *(undefined4 *)(param_1 + 4) = 0x11;
        sprintf(local_118,"AT%s=?\r\n","+BIND");
        break;
      case 0x12:
        *(undefined4 *)(param_1 + 4) = 0x13;
        sprintf(local_118,"AT%s?\r\n","+BIND");
      }
      if (local_118[0] != '\0') {
        *(char *)(param_1 + 0x40) = '\0';
        strcpy((char *)(param_1 + 0x40),local_118);
        uVar4 = store_bit(*(undefined4 *)(param_1 + 0x3c),0,1);
        *(undefined4 *)(param_1 + 0x3c) = uVar4;
        libMessageSendLater(0x6885d,param_1,0x9c4);
        hfp_send_at_command(*(undefined2 *)(param_1 + 0x22),local_118);
        return;
      }
      iVar3 = *(int *)(param_1 + 4);
      goto LAB_00068aec;
    }
LAB_00068b1c:
    uVar5 = ~uVar6 & 1;
    if (uVar6 == 0) {
      uVar5 = 0;
    }
    if (uVar5 != 0) {
LAB_00068c5a:
      iVar3 = get_bit(uVar6,2);
      if (iVar3 == 0) {
        iVar3 = get_bit(*(undefined4 *)(param_1 + 0x3c),0x14);
        if (iVar3 == 0) {
          iVar3 = get_bit(*(undefined4 *)(param_1 + 0x3c),0xe);
          if (iVar3 == 0) {
            iVar3 = get_bit(*(undefined4 *)(param_1 + 0x3c),3);
            if (iVar3 == 0) {
              iVar3 = get_bit(*(undefined4 *)(param_1 + 0x3c),4);
              if (iVar3 == 0) {
                iVar3 = get_bit(*(undefined4 *)(param_1 + 0x3c),5);
                if (iVar3 == 0) {
                  iVar3 = get_bit(*(undefined4 *)(param_1 + 0x3c),6);
                  if (iVar3 == 0) {
                    iVar3 = get_bit(*(undefined4 *)(param_1 + 0x3c),7);
                    if (iVar3 == 0) {
                      iVar3 = get_bit(*(undefined4 *)(param_1 + 0x3c),8);
                      if (iVar3 == 0) {
                        iVar3 = get_bit(*(undefined4 *)(param_1 + 0x3c),9);
                        if (iVar3 == 0) {
                          iVar3 = get_bit(*(undefined4 *)(param_1 + 0x3c),10);
                          if (iVar3 == 0) {
                            iVar3 = get_bit(*(undefined4 *)(param_1 + 0x3c),0xb);
                            if (iVar3 == 0) {
                              iVar3 = get_bit(*(undefined4 *)(param_1 + 0x3c),0xc);
                              if (iVar3 == 0) {
                                iVar3 = get_bit(*(undefined4 *)(param_1 + 0x3c),0xd);
                                if (iVar3 == 0) {
                                  iVar3 = get_bit(*(undefined4 *)(param_1 + 0x3c),0xf);
                                  if (iVar3 == 0) {
                                    iVar3 = get_bit(*(undefined4 *)(param_1 + 0x3c),0x10);
                                    if (iVar3 == 0) {
                                      iVar3 = get_bit(*(undefined4 *)(param_1 + 0x3c),0x11);
                                      if (iVar3 == 0) {
                                        iVar3 = get_bit(*(undefined4 *)(param_1 + 0x3c),0x12);
                                        if (iVar3 == 0) {
                                          iVar3 = get_bit(*(undefined4 *)(param_1 + 0x3c),0x13);
                                          if (iVar3 == 0) {
                                            iVar3 = get_bit(*(undefined4 *)(param_1 + 0x3c),0x15);
                                            if (iVar3 == 0) {
                                              iVar3 = get_bit(*(undefined4 *)(param_1 + 0x3c),0x16);
                                              if (iVar3 == 0) {
                                                iVar3 = get_bit(*(undefined4 *)(param_1 + 0x3c),0x17
                                                               );
                                                if (iVar3 == 0) {
                                                  iVar3 = get_bit(*(undefined4 *)(param_1 + 0x3c),
                                                                  0x18);
                                                  if (iVar3 == 0) {
                                                    iVar3 = get_bit(*(undefined4 *)(param_1 + 0x3c),
                                                                    0x19);
                                                    if (iVar3 == 0) {
                                                      iVar3 = get_bit(*(undefined4 *)
                                                                       (param_1 + 0x3c),0x1a);
                                                      if (iVar3 == 0) {
                                                        iVar3 = get_bit(*(undefined4 *)
                                                                         (param_1 + 0x3c),0x1b);
                                                        if (iVar3 != 0) {
                                                          uVar4 = store_bit(*(undefined4 *)
                                                                             (param_1 + 0x3c),0x1b,0
                                                                           );
                                                          *(undefined4 *)(param_1 + 0x3c) = uVar4;
                                                          sprintf(local_118,"AT%s=0\r\n","+BVRA");
                                                        }
                                                      }
                                                      else {
                                                        uVar4 = store_bit(*(undefined4 *)
                                                                           (param_1 + 0x3c),0x1a,0);
                                                        *(undefined4 *)(param_1 + 0x3c) = uVar4;
                                                        sprintf(local_118,"AT%s=1\r\n","+BVRA");
                                                      }
                                                    }
                                                    else {
                                                      uVar4 = store_bit(*(undefined4 *)
                                                                         (param_1 + 0x3c),0x19,0);
                                                      *(undefined4 *)(param_1 + 0x3c) = uVar4;
                                                      sprintf(local_118,"AT%s=4\r\n","+CHLD");
                                                    }
                                                  }
                                                  else {
                                                    uVar4 = store_bit(*(undefined4 *)
                                                                       (param_1 + 0x3c),0x18,0);
                                                    *(undefined4 *)(param_1 + 0x3c) = uVar4;
                                                    sprintf(local_118,"AT%s=3\r\n","+CHLD");
                                                  }
                                                }
                                                else {
                                                  uVar4 = store_bit(*(undefined4 *)(param_1 + 0x3c),
                                                                    0x17,0);
                                                  *(undefined4 *)(param_1 + 0x3c) = uVar4;
                                                  sprintf(local_118,"AT%s=2\r\n","+CHLD");
                                                }
                                              }
                                              else {
                                                uVar4 = store_bit(*(undefined4 *)(param_1 + 0x3c),
                                                                  0x16,0);
                                                *(undefined4 *)(param_1 + 0x3c) = uVar4;
                                                sprintf(local_118,"AT%s=1\r\n","+CHLD");
                                              }
                                            }
                                            else {
                                              uVar4 = store_bit(*(undefined4 *)(param_1 + 0x3c),0x15
                                                                ,0);
                                              *(undefined4 *)(param_1 + 0x3c) = uVar4;
                                              sprintf(local_118,"AT%s=0\r\n","+CHLD");
                                            }
                                          }
                                          else {
                                            uVar4 = store_bit(*(undefined4 *)(param_1 + 0x3c),0x13,0
                                                             );
                                            *(undefined4 *)(param_1 + 0x3c) = uVar4;
                                            sprintf(local_118,"AT%s=?\r\n","+CGMR");
                                          }
                                        }
                                        else {
                                          uVar4 = store_bit(*(undefined4 *)(param_1 + 0x3c),0x12,0);
                                          *(undefined4 *)(param_1 + 0x3c) = uVar4;
                                          sprintf(local_118,"AT%s\r\n","+CGMM");
                                        }
                                      }
                                      else {
                                        uVar4 = store_bit(*(undefined4 *)(param_1 + 0x3c),0x11,0);
                                        *(undefined4 *)(param_1 + 0x3c) = uVar4;
                                        sprintf(local_118,"AT%s\r\n","+CGMI");
                                      }
                                    }
                                    else {
                                      uVar4 = store_bit(*(undefined4 *)(param_1 + 0x3c),0x10,0);
                                      *(undefined4 *)(param_1 + 0x3c) = uVar4;
                                      sprintf(local_118,"AT%s=3,0\r\n","+COPS");
                                    }
                                  }
                                  else {
                                    uVar4 = store_bit(*(undefined4 *)(param_1 + 0x3c),0xf,0);
                                    *(undefined4 *)(param_1 + 0x3c) = uVar4;
                                    sprintf(local_118,"AT%s?\r\n","+COPS");
                                  }
                                }
                                else {
                                  uVar4 = store_bit(*(undefined4 *)(param_1 + 0x3c),0xd,0);
                                  *(undefined4 *)(param_1 + 0x3c) = uVar4;
                                  sprintf(local_118,"AT%s=%s\r\n","+CSCS","\"UTF-8\"");
                                }
                              }
                              else {
                                uVar4 = store_bit(*(undefined4 *)(param_1 + 0x3c),0xc,0);
                                *(undefined4 *)(param_1 + 0x3c) = uVar4;
                                sprintf(local_118,"AT%s=%d\r\n","+NREC",0);
                              }
                            }
                            else {
                              uVar4 = store_bit(*(undefined4 *)(param_1 + 0x3c),0xb,0);
                              *(undefined4 *)(param_1 + 0x3c) = uVar4;
                              sprintf(local_118,"AT%s=%d\r\n","+CLIP",1);
                            }
                          }
                          else {
                            uVar4 = store_bit(*(undefined4 *)(param_1 + 0x3c),10,0);
                            *(undefined4 *)(param_1 + 0x3c) = uVar4;
                            sprintf(local_118,"AT%s\r\n","+CLCC");
                          }
                        }
                        else {
                          uVar4 = store_bit(*(undefined4 *)(param_1 + 0x3c),9,0);
                          *(undefined4 *)(param_1 + 0x3c) = uVar4;
                          sprintf(local_118,"AT%s\r\n","+CHUP");
                        }
                      }
                      else {
                        uVar4 = store_bit(*(undefined4 *)(param_1 + 0x3c),8,0);
                        bVar2 = *(byte *)(param_1 + 0x14e);
                        *(undefined1 *)(param_1 + 0x14e) = 0;
                        *(undefined4 *)(param_1 + 0x3c) = uVar4;
                        sprintf(local_118,"AT%s=%c\r\n",&DAT_000a0514,(uint)bVar2);
                      }
                    }
                    else {
                      uVar4 = store_bit(*(undefined4 *)(param_1 + 0x3c),7,0);
                      *(undefined4 *)(param_1 + 0x3c) = uVar4;
                      sprintf(local_118,"AT%s\r\n","+BLDN");
                    }
                  }
                  else {
                    uVar4 = store_bit(*(undefined4 *)(param_1 + 0x3c),6,0);
                    *(undefined4 *)(param_1 + 0x3c) = uVar4;
                    sprintf(local_118,"%s%s;\r\n","ATD",(char *)((int)&DAT_00162e20 + 2));
                  }
                }
                else {
                  uVar4 = store_bit(*(undefined4 *)(param_1 + 0x3c),5,0);
                  *(undefined4 *)(param_1 + 0x3c) = uVar4;
                  sprintf(local_118,"%s\r\n","ATA");
                }
              }
              else {
                uVar4 = store_bit(*(undefined4 *)(param_1 + 0x3c),4,0);
                *(undefined4 *)(param_1 + 0x3c) = uVar4;
                sprintf(local_118,"AT%s=%d\r\n","+VGS",(uint)*(byte *)(param_1 + 0x25a));
              }
            }
            else {
              uVar4 = store_bit(*(undefined4 *)(param_1 + 0x3c),3,0);
              *(undefined4 *)(param_1 + 0x3c) = uVar4;
              sprintf(local_118,"AT%s=%d\r\n","+VGM",(uint)*(byte *)(param_1 + 0x259));
            }
          }
          else {
            uVar4 = store_bit(*(undefined4 *)(param_1 + 0x3c),0xe,0);
            *(undefined4 *)(param_1 + 0x3c) = uVar4;
            sprintf(local_118,"AT%s\r\n","+CNUM");
          }
        }
        else {
          uVar4 = store_bit(*(undefined4 *)(param_1 + 0x3c),0x14,0);
          *(undefined4 *)(param_1 + 0x3c) = uVar4;
          sprintf(local_118,"AT%s=?\r\n","+CHLD");
        }
      }
      else {
        uVar4 = store_bit(*(undefined4 *)(param_1 + 0x3c),2,0);
        *(undefined4 *)(param_1 + 0x30) = 6;
        *(byte *)(param_1 + 0x3a) = *(byte *)(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x3c) = uVar4;
        sprintf(local_118,"AT%s=%d\r\n","+BCS",(uint)*(byte *)(param_1 + 0x38));
      }
      if (local_118[0] != '\0') {
        *(char *)(param_1 + 0x40) = '\0';
        strcpy((char *)(param_1 + 0x40),local_118);
        uVar4 = store_bit(*(undefined4 *)(param_1 + 0x3c),0,1);
        *(undefined4 *)(param_1 + 0x3c) = uVar4;
        libMessageSendLater(0x6885d,param_1,0x9c4);
        hfp_send_at_command(*(undefined2 *)(param_1 + 0x22),local_118);
        return;
      }
    }
    iVar3 = *(int *)(param_1 + 4);
LAB_00068b30:
    if (iVar3 == 0x1a) {
      *(undefined4 *)(param_1 + 4) = 0x1b;
      rfcomm_disconnect(*(undefined2 *)(param_1 + 0x22));
    }
  }
  else {
LAB_00068aec:
    if (iVar3 != 0x14) {
      if (4 < iVar3 - 0x14U) {
LAB_00068b1a:
        uVar6 = *(uint *)(param_1 + 0x3c);
        goto LAB_00068b1c;
      }
      if (iVar3 != 0x17) {
        if (*(int *)(param_1 + 0x3c) << 0x1f < 0) goto LAB_00068bee;
        goto LAB_00068b00;
      }
      if (*(char *)(param_1 + 600) != '\0') {
        *(undefined4 *)(param_1 + 4) = 0x19;
        *(undefined1 *)(param_1 + 600) = 0;
        lib_gap_disconnect_by_handle(*(undefined2 *)(param_1 + 0x1c));
        return;
      }
      uVar6 = *(uint *)(param_1 + 0x3c);
      uVar5 = ~uVar6 & 1;
      if (uVar6 == 0) {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
        return;
      }
      goto LAB_00068c5a;
    }
    uVar6 = *(uint *)(param_1 + 0x3c);
    if ((uVar6 & 1) == 0) {
      if (local_118[0] != '\0') {
        *(char *)(param_1 + 0x40) = '\0';
        strcpy((char *)(param_1 + 0x40),local_118);
        uVar4 = store_bit(uVar6,0,1);
        *(undefined4 *)(param_1 + 0x3c) = uVar4;
        libMessageSendLater(0x6885d,param_1,0x9c4);
        hfp_send_at_command(*(undefined2 *)(param_1 + 0x22),local_118);
        return;
      }
LAB_00068b00:
      if (*(int *)(param_1 + 0x150) == 0x17) {
        *(undefined4 *)(param_1 + 0x30) = 2;
        *(undefined2 *)(param_1 + 0x38) = 0;
        *(undefined1 *)(param_1 + 0x3a) = 0;
        sprintf(local_118,"AT%s\r\n","+BCC");
      }
      if (local_118[0] != '\0') {
        *(char *)(param_1 + 0x40) = '\0';
        strcpy((char *)(param_1 + 0x40),local_118);
        uVar4 = store_bit(*(undefined4 *)(param_1 + 0x3c),0,1);
        *(undefined4 *)(param_1 + 0x3c) = uVar4;
        libMessageSendLater(0x6885d,param_1,0x9c4);
        hfp_send_at_command(*(undefined2 *)(param_1 + 0x22),local_118);
        return;
      }
      if (*(char *)(param_1 + 599) == '\0') goto LAB_00068b1a;
    }
    else {
LAB_00068bee:
      if (*(char *)(param_1 + 599) == '\0') goto LAB_00068b30;
    }
    *(undefined4 *)(param_1 + 4) = 0x16;
    *(undefined1 *)(param_1 + 599) = 0;
    hfp_setup_synchronous_connection(param_1);
  }
  return;
}
