// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 fprintf、usleep、strlen、driver_get_log_level、memcpy，使用字符串 "[GOC-E] no sn%s"，并访问全局量 DAT_001314e4，根据条件分支处理。
// 名称：FUN_0001a15c
// 地址：0x1a15c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0001a15c(void)

{
  byte bVar1;
  char cVar2;
  size_t sVar3;
  int iVar4;
  char *__file;
  undefined4 uVar5;
  time_t tVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  int in_r3;
  uint uVar10;
  undefined1 *puVar11;
  int unaff_r4;
  FILE *__stream;
  int unaff_r5;
  int unaff_r6;
  bool bVar12;
  char cStack00000020;
  undefined1 uStack00000022;
  undefined4 uStack00000024;
  undefined2 in_stack_00000028;
  undefined1 uStack00000086;
  undefined1 uStack00000087;
  undefined4 uStack00000088;
  undefined4 in_stack_0000008c;
  undefined1 in_stack_00000090;
  undefined1 uStack000000eb;
  char cStack000000ec;
  undefined4 in_stack_00000100;
  undefined4 in_stack_00000104;

  do {
    fprintf((FILE *)**(undefined4 **)(unaff_r6 + in_r3),"[GOC-E] no sn%s","\n");
    do {
      usleep(500000);
      if (DAT_001314e4 != '\0') {
LAB_0001a586:
        if (DAT_001314e4 != '\0') {
          sVar3 = strlen(&DAT_001314e4);
          if (0x58 < sVar3 - 2) {
            iVar4 = driver_get_log_level();
            if (iVar4 < 1) {
              return;
            }
            fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] cid len:%d%s",sVar3,"\n");
            return;
          }
          memcpy(&DAT_00131548,&DAT_001314e4,sVar3);
          sVar3 = strlen(&DAT_00131548);
          if ((&DAT_00131547)[sVar3] == '\n') {
            (&DAT_00131547)[sVar3] = 0;
          }
        }
        memset(&cStack000000ec,0,100);
        iVar4 = access("/sys/block/mmcblk0/device/cid",0);
        if (iVar4 == 0) {
          iVar4 = driver_get_log_level();
          if (iVar4 < 1) {
            __file = "/sys/block/mmcblk0/device/cid";
          }
          else {
            fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] get find addr file%s","\n")
            ;
            __file = "/sys/block/mmcblk0/device/cid";
          }
        }
        else {
          iVar4 = access("/sys/block/mmcblk1/device/cid",0);
          if (iVar4 == 0) {
            iVar4 = driver_get_log_level();
            if (iVar4 < 1) {
              __file = "/sys/block/mmcblk1/device/cid";
            }
            else {
              fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] find addr file 1%s","\n")
              ;
              __file = "/sys/block/mmcblk1/device/cid";
            }
          }
          else {
            iVar4 = access((char *)(FUN_0001aac6 + 0x1a672),0);
            if (iVar4 == 0) {
              iVar4 = driver_get_log_level();
              if (iVar4 < 1) {
                __file = "/sys/block/mmcblk2/device/cid";
              }
              else {
                fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] find addr file 2%s",
                        FUN_0001aac6 + 0x1a68c);
                __file = "/sys/block/mmcblk2/device/cid";
              }
            }
            else {
              iVar4 = access("/sys/block/mmcblk3/device/cid",0);
              if (iVar4 == 0) {
                iVar4 = driver_get_log_level();
                if (iVar4 < 1) {
                  __file = "/sys/block/mmcblk3/device/cid";
                }
                else {
                  fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] find addr file 3%s",
                          "\n");
                  __file = "/sys/block/mmcblk3/device/cid";
                }
              }
              else {
                iVar4 = access("/tmp/nv/bluetooth_tmp_mac_addr",0);
                if ((iVar4 != 0) || (iVar4 = get_enc_pwdtype(), iVar4 == 0xb2)) {
                  iVar4 = driver_get_log_level();
                  if (0 < iVar4) {
                    __stream = (FILE *)**(undefined4 **)(unaff_r6 + 0x664);
                    uVar5 = get_enc_pwdtype();
                    fprintf(__stream,"[GOC-E] not find addr file type:0x%x%s",uVar5,"\n");
                  }
                  iVar4 = get_enc_pwdtype();
                  if (iVar4 == 0xb2) {
                    uStack00000088 = 0;
                    in_stack_0000008c = 0;
                    in_stack_00000090 = 0;
                    uStack00000024 = 0;
                    in_stack_00000028 = 0;
                    sVar3 = strlen(&DAT_001314e4);
                    uStack00000088 = *(undefined4 *)((int)&DAT_001314dc + sVar3);
                    in_stack_0000008c = *(undefined4 *)((int)&DAT_001314e0 + sVar3);
                    iVar4 = driver_get_log_level();
                    if (0 < iVar4) {
                      fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] str_addr_id:%s%s"
                              ,&DAT_00131548,"\n");
                    }
                    for (iVar4 = 0; iVar4 < 4; iVar4 = iVar4 + 1) {
                      sVar3 = strlen((char *)&uStack00000088);
                      uVar8 = strtoul((char *)((int)&uStack00000088 + (sVar3 - 2)),(char **)0x0,0x10
                                     );
                      *(char *)((int)&uStack00000024 + iVar4) = (char)uVar8;
                      *(char *)((int)&uStack00000088 + (sVar3 - 2)) = '\0';
                    }
                    puVar11 = *(undefined1 **)(unaff_r6 + 0x67c);
                    *puVar11 = 2;
                    puVar11[1] = 0xd;
                    puVar11[2] = uStack00000024._3_1_;
                    puVar11[3] = uStack00000024._2_1_;
                    puVar11[4] = uStack00000024._1_1_;
                    puVar11[5] = (undefined1)uStack00000024;
                    iVar4 = driver_get_log_level();
                    if (iVar4 < 1) {
                      return;
                    }
                    fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),
                            "[GOC-E] sn local address :%02x %02x %02x %02x %02x %02x %02x %02x %s",
                            (uint)**(byte **)(unaff_r6 + 0x67c),
                            (uint)(*(byte **)(unaff_r6 + 0x67c))[1]);
                    return;
                  }
                  iVar4 = get_enc_pwdtype();
                  if (iVar4 != 0xb8) {
                    tVar6 = time((time_t *)0x0);
                    if (DAT_001315ac == 0) {
                      DAT_001315ac = tVar6;
                    }
                    DAT_001315b0 = DAT_001315b0 + 1;
                    if (tVar6 - DAT_001315ac < 2) {
                      return;
                    }
                    iVar4 = driver_get_log_level();
                    if (1 < iVar4) {
                      uVar5 = FUN_000365f0(DAT_001315b0,tVar6 - DAT_001315ac);
                      fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x640),
                              "[GOC-D] %s %ld B/s len:%d%s","machinenocid",uVar5);
                    }
                    DAT_001315ac = tVar6;
                    DAT_001315b0 = 0;
                    return;
                  }
                  uStack00000088 = 0;
                  in_stack_0000008c = 0;
                  in_stack_00000090 = 0;
                  uStack00000024 = 0;
                  in_stack_00000028 = 0;
                  while ((uStack00000088 & 0xff) == 0) {
                    uStack00000088 = 0;
                    in_stack_0000008c = 0;
                    in_stack_00000090 = 0;
                    iVar4 = driver_get_log_level();
                    if (0 < iVar4) {
                      fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] no sn 8 ro%s",
                              "\n");
                    }
                    usleep(500000);
                  }
                  uVar8 = driver_get_log_level();
                  if (0 < (int)uVar8) {
                    uVar8 = fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),
                                    "[GOC-E] str_addr_id:%s%s",&uStack00000088,"\n");
                  }
                  iVar4 = 0;
                  do {
                    if (3 < iVar4) {
                      puVar11 = *(undefined1 **)(unaff_r6 + 0x67c);
                      *puVar11 = 2;
                      puVar11[1] = 0xd;
                      puVar11[2] = uStack00000024._3_1_;
                      puVar11[3] = uStack00000024._2_1_;
                      puVar11[4] = uStack00000024._1_1_;
                      puVar11[5] = (undefined1)uStack00000024;
                      iVar4 = driver_get_log_level(uVar8);
                      if (iVar4 < 1) {
                        return;
                      }
                      fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),
                              "[GOC-E] sn local address :%02x %02x %02x %02x %02x %02x %02x %02x %s"
                              ,(uint)**(byte **)(unaff_r6 + 0x67c),
                              (uint)(*(byte **)(unaff_r6 + 0x67c))[1]);
                      return;
                    }
                    sVar3 = strlen((char *)&uStack00000088);
                    bVar1 = (&uStack00000086)[sVar3];
                    uVar9 = (uint)bVar1;
                    uVar10 = uVar9 - 0x61 & 0xff;
                    if (uVar10 < 6) {
                      bVar12 = true;
                    }
                    else if ((uVar9 - 0x41 & 0xff) < 6) {
                      bVar12 = true;
                    }
                    else if ((uVar9 - 0x30 & 0xff) < 10) {
                      bVar12 = true;
                    }
                    else {
                      bVar12 = false;
                    }
                    if (bVar12) {
                      cVar2 = (&uStack00000087)[sVar3];
                      if ((byte)(cVar2 + 0x9fU) < 6) {
                        bVar12 = true;
                      }
                      else if ((byte)(cVar2 + 0xbfU) < 6) {
                        bVar12 = true;
                      }
                      else if ((byte)(cVar2 - 0x30U) < 10) {
                        bVar12 = true;
                      }
                      else {
                        bVar12 = false;
                      }
                      if (!bVar12) goto LAB_0001a912;
                      uVar8 = strtoul(&uStack00000086 + sVar3,(char **)0x0,0x10);
                      *(char *)((int)&uStack00000024 + iVar4) = (char)uVar8;
                    }
                    else {
LAB_0001a912:
                      if (uVar10 < 6) {
                        bVar12 = true;
                      }
                      else if ((uVar9 - 0x41 & 0xff) < 6) {
                        bVar12 = true;
                      }
                      else if ((uVar9 - 0x30 & 0xff) < 10) {
                        bVar12 = true;
                      }
                      else {
                        bVar12 = false;
                      }
                      if (bVar12) {
                        uStack00000022 = 0;
                        _cStack00000020 = (ushort)bVar1;
                        uVar8 = strtoul(&cStack00000020,(char **)0x0,0x10);
                        uVar8 = uVar8 << 4;
                        *(char *)((int)&uStack00000024 + iVar4) = (char)uVar8;
                      }
                      else {
                        uVar8 = uVar9 * -0x33333333;
                        *(byte *)((int)&uStack00000024 + iVar4) =
                             (bVar1 - ((char)(uVar9 / 10) * '\b' + (char)(uVar9 / 10 << 1))) *
                             '\x10';
                      }
                      bVar1 = (&uStack00000087)[sVar3];
                      uVar9 = (uint)bVar1;
                      if ((uVar9 - 0x61 & 0xff) < 6) {
                        bVar12 = true;
                      }
                      else if ((uVar9 - 0x41 & 0xff) < 6) {
                        bVar12 = true;
                      }
                      else if ((uVar9 - 0x30 & 0xff) < 10) {
                        bVar12 = true;
                      }
                      else {
                        bVar12 = false;
                      }
                      if (bVar12) {
                        uStack00000022 = 0;
                        _cStack00000020 = (ushort)bVar1;
                        uVar8 = strtoul(&cStack00000020,(char **)0x0,0x10);
                        uVar8 = uVar8 + *(byte *)((int)&uStack00000024 + iVar4);
                        *(char *)((int)&uStack00000024 + iVar4) = (char)uVar8;
                      }
                      else {
                        *(byte *)((int)&uStack00000024 + iVar4) =
                             (bVar1 - ((char)(uVar9 / 10) * '\b' + (char)(uVar9 / 10 << 1))) +
                             *(char *)((int)&uStack00000024 + iVar4);
                      }
                    }
                    (&uStack00000086)[sVar3] = 0;
                    iVar4 = iVar4 + 1;
                  } while( true );
                }
                iVar4 = driver_get_log_level();
                if (iVar4 < 1) {
                  __file = "/tmp/nv/bluetooth_tmp_mac_addr";
                }
                else {
                  fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] find addr file 4%s",
                          "\n");
                  __file = "/tmp/nv/bluetooth_tmp_mac_addr";
                }
              }
            }
          }
        }
        iVar4 = open(__file,0);
        if ((iVar4 == -1) && (iVar7 = driver_get_log_level(), 0 < iVar7)) {
          fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] open file error7\n%s","");
        }
        read(iVar4,&cStack000000ec,100);
        close(iVar4);
        sVar3 = strlen(&cStack000000ec);
        if (0x58 < sVar3 - 2) {
          iVar4 = driver_get_log_level();
          if (iVar4 < 1) {
            return;
          }
          fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] _addr_cid len:%d%s",sVar3,
                  "\n");
          return;
        }
        if ((&uStack000000eb)[sVar3] == '\n') {
          (&uStack000000eb)[sVar3] = 0;
        }
        if (DAT_001314e4 == '\0') {
          strcpy(&DAT_001314e4,&cStack000000ec);
          sVar3 = strlen(&DAT_001314e4);
          if (0x58 < sVar3 - 2) {
            iVar4 = driver_get_log_level();
            if (iVar4 < 1) {
              return;
            }
            fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] cid len:%d%s",sVar3,"\n");
            return;
          }
          memcpy(&DAT_00131548,&DAT_001314e4,sVar3);
        }
        sVar3 = strlen(&DAT_00131548);
        if ((&DAT_00131547)[sVar3] == '\n') {
          (&DAT_00131547)[sVar3] = 0;
        }
        sVar3 = strlen(&cStack000000ec);
        if (sVar3 < 8) {
          iVar4 = driver_get_log_level();
          if (0 < iVar4) {
            fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] addr id too small%s","\n");
          }
        }
        else {
          in_stack_00000090 = 0;
          uStack00000024 = 0;
          in_stack_00000028 = 0;
          uStack00000088 = in_stack_00000100;
          in_stack_0000008c = in_stack_00000104;
          iVar4 = driver_get_log_level();
          if (0 < iVar4) {
            fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] _machine_id:%s%s",
                    &DAT_00131548,"\n");
          }
          for (iVar4 = 0; iVar4 < 4; iVar4 = iVar4 + 1) {
            sVar3 = strlen((char *)&uStack00000088);
            uVar8 = strtoul((char *)((int)&uStack00000088 + (sVar3 - 2)),(char **)0x0,0x10);
            *(char *)((int)&uStack00000024 + iVar4) = (char)uVar8;
            *(char *)((int)&uStack00000088 + (sVar3 - 2)) = '\0';
          }
          iVar4 = driver_get_log_level();
          if (0 < iVar4) {
            fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] addr:%02x %02x %02x %02x%s"
                    ,uStack00000024 >> 0x10 & 0xff,uStack00000024 >> 8 & 0xff);
          }
          iVar4 = get_enc_pwdtype();
          if (iVar4 == 0xae) {
            puVar11 = *(undefined1 **)(unaff_r6 + 0x67c);
            *puVar11 = 0;
            puVar11[1] = 0xd;
            puVar11[2] = uStack00000024._3_1_;
            puVar11[3] = uStack00000024._2_1_;
            puVar11[4] = uStack00000024._1_1_;
            puVar11[5] = (undefined1)uStack00000024;
          }
          else {
            iVar4 = get_enc_pwdtype();
            if (iVar4 == 0xaa) {
              puVar11 = *(undefined1 **)(unaff_r6 + 0x67c);
              *puVar11 = 0;
              puVar11[1] = 0xd;
              puVar11[2] = uStack00000024._3_1_;
              puVar11[3] = uStack00000024._2_1_;
              puVar11[4] = uStack00000024._1_1_;
              puVar11[5] = (undefined1)uStack00000024;
            }
            else {
              iVar4 = get_enc_pwdtype();
              if (iVar4 == 0xb2) {
                puVar11 = *(undefined1 **)(unaff_r6 + 0x67c);
                *puVar11 = 0;
                puVar11[1] = 0xd;
                puVar11[2] = uStack00000024._3_1_;
                puVar11[3] = uStack00000024._2_1_;
                puVar11[4] = uStack00000024._1_1_;
                puVar11[5] = (undefined1)uStack00000024;
              }
              else {
                iVar4 = driver_get_module();
                if (iVar4 < 0x8208) {
                  if (iVar4 < 0x8201) {
                    if (iVar4 < 0x800b) {
                      if (iVar4 < 0x8009) {
                        if (iVar4 < 0x8000) goto LAB_0001b006;
                        if (iVar4 < 0x8003) {
LAB_0001afd6:
                          iVar4 = 1;
                        }
                        else {
                          if (iVar4 < 0x8007) goto LAB_0001b006;
LAB_0001afda:
                          iVar4 = 2;
                        }
                      }
                      else {
                        iVar4 = 4;
                      }
                    }
                    else if (iVar4 == 0x800e) {
                      iVar4 = 2;
                    }
                    else if (iVar4 < 0x800f) {
                      if (iVar4 == 0x800c) goto LAB_0001afd6;
                      if (iVar4 != 0x800d) goto LAB_0001b006;
                      iVar4 = 2;
                    }
                    else if (iVar4 == 0x80f1) {
                      iVar4 = 7;
                    }
                    else {
                      if (iVar4 != 0x8102) {
                        if (iVar4 == 0x800f) goto LAB_0001afda;
                        goto LAB_0001b006;
                      }
                      iVar4 = 8;
                    }
                  }
                  else {
                    iVar4 = 3;
                  }
                }
                else if (iVar4 < 0x8416) {
                  if (iVar4 < 0x8414) {
                    if (0x8300 < iVar4) {
                      if (iVar4 < 0x8304) {
                        iVar4 = 6;
                        goto LAB_0001b00c;
                      }
                      if (iVar4 - 0x8410U < 3) goto LAB_0001afea;
                    }
LAB_0001b006:
                    iVar4 = 0;
                  }
                  else {
                    iVar4 = 5;
                  }
                }
                else if (iVar4 == 0x8601) {
                  iVar4 = 9;
                }
                else if (iVar4 < 0x8602) {
                  if (iVar4 != 0x8416) {
                    if (iVar4 == 0x8501) goto LAB_0001afd6;
                    goto LAB_0001b006;
                  }
LAB_0001afea:
                  iVar4 = 5;
                }
                else {
                  if (1 < iVar4 - 0x8701U) goto LAB_0001b006;
                  iVar4 = 10;
                }
LAB_0001b00c:
                if (iVar4 == 5) {
                  puVar11 = *(undefined1 **)(unaff_r6 + 0x67c);
                  *puVar11 = 2;
                  puVar11[1] = 0xd;
                  puVar11[2] = uStack00000024._3_1_;
                  puVar11[3] = uStack00000024._2_1_;
                  puVar11[4] = uStack00000024._1_1_;
                  puVar11[5] = (undefined1)uStack00000024;
                }
                else {
                  puVar11 = *(undefined1 **)(unaff_r6 + 0x67c);
                  *puVar11 = 2;
                  puVar11[1] = 0xd;
                  puVar11[2] = uStack00000024._3_1_;
                  puVar11[3] = uStack00000024._2_1_;
                  puVar11[4] = uStack00000024._1_1_;
                  puVar11[5] = (undefined1)uStack00000024;
                }
              }
            }
          }
          iVar4 = driver_get_log_level();
          if (0 < iVar4) {
            fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),
                    "[GOC-E] local address:%02x %02x %02x %02x %02x %02x %02x %02x %s",
                    (uint)**(byte **)(unaff_r6 + 0x67c),(uint)(*(byte **)(unaff_r6 + 0x67c))[1]);
          }
        }
        return;
      }
      if (unaff_r4 != 0) {
        bVar12 = unaff_r4 != 0;
        iVar4 = unaff_r4;
        if (bVar12) {
          iVar4 = unaff_r4 - unaff_r5;
        }
        if ((!bVar12 || unaff_r4 == unaff_r5) ||
            iVar4 < 0 != (bVar12 && SBORROW4(unaff_r4,unaff_r5))) goto LAB_0001a586;
      }
      unaff_r5 = unaff_r5 + 1;
      memset(&uStack00000088,0,100);
      iVar4 = driver_get_log_level();
    } while (iVar4 < 1);
    in_r3 = 0x664;
  } while( true );
}
