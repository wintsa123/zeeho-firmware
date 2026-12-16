// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 driver_get_log_level、fprintf、get_enc_pwdtype、memset、SBORROW4，使用字符串 "[GOC-E] no sn%s"，并访问全局量 LAB_0001a10c，根据条件分支处理。
// 名称：FUN_00019f8c
// 地址：0x19f8c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00019f8c(int param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  char *__file;
  undefined4 uVar6;
  time_t tVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  int unaff_r4;
  FILE *__stream;
  int unaff_r6;
  bool bVar13;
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

  if (param_1 == 0xb3) {
    iVar3 = driver_get_log_level();
    if (iVar3 < 1) {
      return;
    }
    fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] no sn%s","\n");
    return;
  }
  iVar3 = get_enc_pwdtype();
  if (iVar3 == 0xb4) {
    memset(&uStack00000088,0,100);
    iVar3 = 0;
LAB_0001a10c:
    if (DAT_001314e4 == '\0') {
      if (unaff_r4 != 0) {
        bVar13 = unaff_r4 != 0;
        iVar8 = unaff_r4;
        if (bVar13) {
          iVar8 = unaff_r4 - iVar3;
        }
        if ((!bVar13 || unaff_r4 == iVar3) || iVar8 < 0 != (bVar13 && SBORROW4(unaff_r4,iVar3)))
        goto LAB_0001a586;
      }
      iVar3 = iVar3 + 1;
      memset(&uStack00000088,0,100);
      iVar8 = open("/proc/chipid",0);
      if ((iVar8 == -1) && (iVar4 = driver_get_log_level(), 0 < iVar4)) {
        fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] open file chip id error7\n%s",
                "");
      }
      read(iVar8,&uStack00000088,100);
      close(iVar8);
      if ((uStack00000088 & 0xff) == 0) goto LAB_0001a0e0;
      sVar5 = strlen((char *)&uStack00000088);
      if (*(char *)((int)&uStack00000088 + (sVar5 - 1)) == '\n') {
        *(char *)((int)&uStack00000088 + (sVar5 - 1)) = '\0';
      }
      for (uVar10 = 0; sVar5 = strlen((char *)&uStack00000088), uVar10 < sVar5; uVar10 = uVar10 + 1)
      {
        cVar2 = *(char *)((int)&uStack00000088 + uVar10);
        if ((byte)(cVar2 + 0x9fU) < 0x1a) {
          bVar13 = true;
        }
        else if ((byte)(cVar2 + 0xbfU) < 0x1a) {
          bVar13 = true;
        }
        else if ((byte)(cVar2 - 0x30U) < 10) {
          bVar13 = true;
        }
        else {
          bVar13 = false;
        }
        if (!bVar13) {
          iVar3 = driver_get_log_level();
          if (iVar3 < 1) {
            return;
          }
          fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] chip id is not letter%s","\n"
                 );
          return;
        }
      }
      strcpy(&DAT_001314e4,(char *)&uStack00000088);
      iVar3 = driver_get_log_level();
      if (0 < iVar3) {
        fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] --->ziqi id:%s%s",&DAT_001314e4
                ,"\n");
      }
    }
    goto LAB_0001a586;
  }
  iVar3 = get_enc_pwdtype();
  if (iVar3 == 0xb5) {
    memset(&uStack00000088,0,100);
    iVar3 = 0;
    while (DAT_001314e4 == '\0') {
      if (unaff_r4 != 0) {
        bVar13 = unaff_r4 != 0;
        iVar8 = unaff_r4;
        if (bVar13) {
          iVar8 = unaff_r4 - iVar3;
        }
        if ((!bVar13 || unaff_r4 == iVar3) || iVar8 < 0 != (bVar13 && SBORROW4(unaff_r4,iVar3)))
        break;
      }
      iVar3 = iVar3 + 1;
      memset(&uStack00000088,0,100);
      iVar8 = driver_get_log_level();
      if (0 < iVar8) {
        fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] no sn%s","\n");
      }
      usleep(500000);
    }
  }
  else {
    iVar3 = get_enc_pwdtype();
    if (iVar3 == 0xb7) {
      memset(&uStack00000024,0,100);
      memset(&uStack00000088,0,100);
      iVar3 = 0;
      while (DAT_001314e4 == '\0') {
        if (unaff_r4 != 0) {
          bVar13 = unaff_r4 != 0;
          iVar8 = unaff_r4;
          if (bVar13) {
            iVar8 = unaff_r4 - iVar3;
          }
          if ((!bVar13 || unaff_r4 == iVar3) || iVar8 < 0 != (bVar13 && SBORROW4(unaff_r4,iVar3)))
          break;
        }
        iVar3 = iVar3 + 1;
        memset(&uStack00000024,0,100);
        iVar8 = open("/tmp/uuid",0);
        if (iVar8 == -1) {
          iVar8 = driver_get_log_level();
          if (0 < iVar8) {
            fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),
                    "[GOC-E] open file chip id error8\n%s","");
          }
          usleep(500000);
        }
        else {
          read(iVar8,&uStack00000024,100);
          close(iVar8);
          if ((uStack00000024 & 0xff) == 0) {
            iVar8 = driver_get_log_level();
            if (0 < iVar8) {
              fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] chipip no sn%s","\n");
            }
            usleep(500000);
          }
          else {
            sVar5 = strlen((char *)&uStack00000024);
            if (*(char *)((int)&uStack00000024 + (sVar5 - 1)) == '\n') {
              *(char *)((int)&uStack00000024 + (sVar5 - 1)) = '\0';
            }
            for (uVar10 = 0; sVar5 = strlen((char *)&uStack00000024), uVar10 < sVar5;
                uVar10 = uVar10 + 1) {
              cVar2 = *(char *)((int)&uStack00000024 + uVar10);
              if ((byte)(cVar2 + 0x9fU) < 0x1a) {
                bVar13 = true;
              }
              else if ((byte)(cVar2 + 0xbfU) < 0x1a) {
                bVar13 = true;
              }
              else if ((byte)(cVar2 - 0x30U) < 10) {
                bVar13 = true;
              }
              else {
                bVar13 = false;
              }
              if (!bVar13) {
                iVar3 = driver_get_log_level();
                if (iVar3 < 1) {
                  return;
                }
                fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),
                        "[GOC-E] chip id is not letter%s","\n");
                return;
              }
            }
            if ((char)uStack00000088 == '\0') {
              strcpy((char *)&uStack00000088,(char *)&uStack00000024);
              iVar8 = driver_get_log_level();
              if (1 < iVar8) {
                fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x640),"[GOC-D] read first uuid%s","\n"
                       );
              }
              usleep(500000);
            }
            else {
              iVar8 = strcmp((char *)&uStack00000088,(char *)&uStack00000024);
              if (iVar8 == 0) {
                strcpy(&DAT_001314e4,(char *)&uStack00000024);
                iVar3 = driver_get_log_level();
                if (0 < iVar3) {
                  fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] --->chip id:%s%s",
                          &DAT_001314e4,"\n");
                }
                break;
              }
              iVar8 = driver_get_log_level();
              if (1 < iVar8) {
                fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x640),
                        "[GOC-D] not same uuid first_uuid:%s,second:%s%s",&uStack00000088,
                        &uStack00000024);
              }
              memset(&uStack00000088,0,100);
              usleep(500000);
            }
          }
        }
      }
    }
    else {
      iVar3 = get_enc_pwdtype();
      if (iVar3 == 0xb8) {
        memset(&uStack00000088,0,100);
        iVar3 = 0;
        while (DAT_001314e4 == '\0') {
          if (unaff_r4 != 0) {
            bVar13 = unaff_r4 != 0;
            iVar8 = unaff_r4;
            if (bVar13) {
              iVar8 = unaff_r4 - iVar3;
            }
            if ((!bVar13 || unaff_r4 == iVar3) || iVar8 < 0 != (bVar13 && SBORROW4(unaff_r4,iVar3)))
            break;
          }
          iVar3 = iVar3 + 1;
          memset(&uStack00000088,0,100);
          iVar8 = driver_get_log_level();
          if (0 < iVar8) {
            fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] no sn ihuid%s","\n");
          }
          usleep(500000);
        }
      }
      else {
        iVar3 = get_enc_pwdtype();
        if (iVar3 == 0xb9) {
          memset(&uStack00000088,0,100);
          iVar3 = 0;
LAB_0001a56a:
          if (DAT_001314e4 == '\0') {
            if (unaff_r4 != 0) {
              bVar13 = unaff_r4 != 0;
              iVar8 = unaff_r4;
              if (bVar13) {
                iVar8 = unaff_r4 - iVar3;
              }
              if ((!bVar13 || unaff_r4 == iVar3) ||
                  iVar8 < 0 != (bVar13 && SBORROW4(unaff_r4,iVar3))) goto LAB_0001a586;
            }
            iVar3 = iVar3 + 1;
            memset(&uStack00000088,0,100);
            iVar8 = open("/proc/cpuinfo",0);
            if ((iVar8 == -1) && (iVar4 = driver_get_log_level(), 0 < iVar4)) {
              fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),
                      "[GOC-E] open file chip id error7\n%s","");
            }
            read(iVar8,&uStack00000088,100);
            close(iVar8);
            if ((uStack00000088 & 0xff) == 0) goto LAB_0001a53e;
            sVar5 = strlen((char *)&uStack00000088);
            if (*(char *)((int)&uStack00000088 + (sVar5 - 1)) == '\n') {
              *(char *)((int)&uStack00000088 + (sVar5 - 1)) = '\0';
            }
            for (uVar10 = 0; sVar5 = strlen((char *)&uStack00000088), uVar10 < sVar5;
                uVar10 = uVar10 + 1) {
              cVar2 = *(char *)((int)&uStack00000088 + uVar10);
              if ((byte)(cVar2 + 0x9fU) < 0x1a) {
                bVar13 = true;
              }
              else if ((byte)(cVar2 + 0xbfU) < 0x1a) {
                bVar13 = true;
              }
              else if ((byte)(cVar2 - 0x30U) < 10) {
                bVar13 = true;
              }
              else {
                bVar13 = false;
              }
              if (!bVar13) {
                iVar3 = driver_get_log_level();
                if (iVar3 < 1) {
                  return;
                }
                fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),
                        "[GOC-E] chip id is not letter%s","\n");
                return;
              }
            }
            strcpy(&DAT_001314e4,(char *)&uStack00000088);
            iVar3 = driver_get_log_level();
            if (0 < iVar3) {
              fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] --->cpuinfo id:%s%s",
                      &DAT_001314e4,"\n");
            }
          }
        }
      }
    }
  }
LAB_0001a586:
  if (DAT_001314e4 != '\0') {
    sVar5 = strlen(&DAT_001314e4);
    if (0x58 < sVar5 - 2) {
      iVar3 = driver_get_log_level();
      if (iVar3 < 1) {
        return;
      }
      fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] cid len:%d%s",sVar5,"\n");
      return;
    }
    memcpy(&DAT_00131548,&DAT_001314e4,sVar5);
    sVar5 = strlen(&DAT_00131548);
    if ((&DAT_00131547)[sVar5] == '\n') {
      (&DAT_00131547)[sVar5] = 0;
    }
  }
  memset(&cStack000000ec,0,100);
  iVar3 = access("/sys/block/mmcblk0/device/cid",0);
  if (iVar3 == 0) {
    iVar3 = driver_get_log_level();
    if (iVar3 < 1) {
      __file = "/sys/block/mmcblk0/device/cid";
    }
    else {
      fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] get find addr file%s","\n");
      __file = "/sys/block/mmcblk0/device/cid";
    }
  }
  else {
    iVar3 = access("/sys/block/mmcblk1/device/cid",0);
    if (iVar3 == 0) {
      iVar3 = driver_get_log_level();
      if (iVar3 < 1) {
        __file = "/sys/block/mmcblk1/device/cid";
      }
      else {
        fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] find addr file 1%s","\n");
        __file = "/sys/block/mmcblk1/device/cid";
      }
    }
    else {
      iVar3 = access((char *)(FUN_0001aac6 + 0x1a672),0);
      if (iVar3 == 0) {
        iVar3 = driver_get_log_level();
        if (iVar3 < 1) {
          __file = "/sys/block/mmcblk2/device/cid";
        }
        else {
          fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] find addr file 2%s",
                  FUN_0001aac6 + 0x1a68c);
          __file = "/sys/block/mmcblk2/device/cid";
        }
      }
      else {
        iVar3 = access("/sys/block/mmcblk3/device/cid",0);
        if (iVar3 == 0) {
          iVar3 = driver_get_log_level();
          if (iVar3 < 1) {
            __file = "/sys/block/mmcblk3/device/cid";
          }
          else {
            fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] find addr file 3%s","\n");
            __file = "/sys/block/mmcblk3/device/cid";
          }
        }
        else {
          iVar3 = access("/tmp/nv/bluetooth_tmp_mac_addr",0);
          if ((iVar3 != 0) || (iVar3 = get_enc_pwdtype(), iVar3 == 0xb2)) {
            iVar3 = driver_get_log_level();
            if (0 < iVar3) {
              __stream = (FILE *)**(undefined4 **)(unaff_r6 + 0x664);
              uVar6 = get_enc_pwdtype();
              fprintf(__stream,"[GOC-E] not find addr file type:0x%x%s",uVar6,"\n");
            }
            iVar3 = get_enc_pwdtype();
            if (iVar3 == 0xb2) {
              uStack00000088 = 0;
              in_stack_0000008c = 0;
              in_stack_00000090 = 0;
              uStack00000024 = 0;
              in_stack_00000028 = 0;
              sVar5 = strlen(&DAT_001314e4);
              uStack00000088 = *(undefined4 *)((int)&DAT_001314dc + sVar5);
              in_stack_0000008c = *(undefined4 *)((int)&DAT_001314e0 + sVar5);
              iVar3 = driver_get_log_level();
              if (0 < iVar3) {
                fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] str_addr_id:%s%s",
                        &DAT_00131548,"\n");
              }
              for (iVar3 = 0; iVar3 < 4; iVar3 = iVar3 + 1) {
                sVar5 = strlen((char *)&uStack00000088);
                uVar9 = strtoul((char *)((int)&uStack00000088 + (sVar5 - 2)),(char **)0x0,0x10);
                *(char *)((int)&uStack00000024 + iVar3) = (char)uVar9;
                *(char *)((int)&uStack00000088 + (sVar5 - 2)) = '\0';
              }
              puVar12 = *(undefined1 **)(unaff_r6 + 0x67c);
              *puVar12 = 2;
              puVar12[1] = 0xd;
              puVar12[2] = uStack00000024._3_1_;
              puVar12[3] = uStack00000024._2_1_;
              puVar12[4] = uStack00000024._1_1_;
              puVar12[5] = (char)uStack00000024;
              iVar3 = driver_get_log_level();
              if (iVar3 < 1) {
                return;
              }
              fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),
                      "[GOC-E] sn local address :%02x %02x %02x %02x %02x %02x %02x %02x %s",
                      (uint)**(byte **)(unaff_r6 + 0x67c),(uint)(*(byte **)(unaff_r6 + 0x67c))[1]);
              return;
            }
            iVar3 = get_enc_pwdtype();
            if (iVar3 != 0xb8) {
              tVar7 = time((time_t *)0x0);
              if (DAT_001315ac == 0) {
                DAT_001315ac = tVar7;
              }
              DAT_001315b0 = DAT_001315b0 + 1;
              if (tVar7 - DAT_001315ac < 2) {
                return;
              }
              iVar3 = driver_get_log_level();
              if (1 < iVar3) {
                uVar6 = FUN_000365f0(DAT_001315b0,tVar7 - DAT_001315ac);
                fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x640),"[GOC-D] %s %ld B/s len:%d%s",
                        "machinenocid",uVar6);
              }
              DAT_001315ac = tVar7;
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
              iVar3 = driver_get_log_level();
              if (0 < iVar3) {
                fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] no sn 8 ro%s","\n");
              }
              usleep(500000);
            }
            uVar9 = driver_get_log_level();
            if (0 < (int)uVar9) {
              uVar9 = fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] str_addr_id:%s%s"
                              ,&uStack00000088,"\n");
            }
            iVar3 = 0;
            do {
              if (3 < iVar3) {
                puVar12 = *(undefined1 **)(unaff_r6 + 0x67c);
                *puVar12 = 2;
                puVar12[1] = 0xd;
                puVar12[2] = uStack00000024._3_1_;
                puVar12[3] = uStack00000024._2_1_;
                puVar12[4] = uStack00000024._1_1_;
                puVar12[5] = (char)uStack00000024;
                iVar3 = driver_get_log_level(uVar9);
                if (iVar3 < 1) {
                  return;
                }
                fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),
                        "[GOC-E] sn local address :%02x %02x %02x %02x %02x %02x %02x %02x %s",
                        (uint)**(byte **)(unaff_r6 + 0x67c),(uint)(*(byte **)(unaff_r6 + 0x67c))[1])
                ;
                return;
              }
              sVar5 = strlen((char *)&uStack00000088);
              bVar1 = (&uStack00000086)[sVar5];
              uVar10 = (uint)bVar1;
              uVar11 = uVar10 - 0x61 & 0xff;
              if (uVar11 < 6) {
                bVar13 = true;
              }
              else if ((uVar10 - 0x41 & 0xff) < 6) {
                bVar13 = true;
              }
              else if ((uVar10 - 0x30 & 0xff) < 10) {
                bVar13 = true;
              }
              else {
                bVar13 = false;
              }
              if (bVar13) {
                cVar2 = (&uStack00000087)[sVar5];
                if ((byte)(cVar2 + 0x9fU) < 6) {
                  bVar13 = true;
                }
                else if ((byte)(cVar2 + 0xbfU) < 6) {
                  bVar13 = true;
                }
                else if ((byte)(cVar2 - 0x30U) < 10) {
                  bVar13 = true;
                }
                else {
                  bVar13 = false;
                }
                if (!bVar13) goto LAB_0001a912;
                uVar9 = strtoul(&uStack00000086 + sVar5,(char **)0x0,0x10);
                *(char *)((int)&uStack00000024 + iVar3) = (char)uVar9;
              }
              else {
LAB_0001a912:
                if (uVar11 < 6) {
                  bVar13 = true;
                }
                else if ((uVar10 - 0x41 & 0xff) < 6) {
                  bVar13 = true;
                }
                else if ((uVar10 - 0x30 & 0xff) < 10) {
                  bVar13 = true;
                }
                else {
                  bVar13 = false;
                }
                if (bVar13) {
                  uStack00000022 = 0;
                  _cStack00000020 = (ushort)bVar1;
                  uVar9 = strtoul(&cStack00000020,(char **)0x0,0x10);
                  uVar9 = uVar9 << 4;
                  *(char *)((int)&uStack00000024 + iVar3) = (char)uVar9;
                }
                else {
                  uVar9 = uVar10 * -0x33333333;
                  *(byte *)((int)&uStack00000024 + iVar3) =
                       (bVar1 - ((char)(uVar10 / 10) * '\b' + (char)(uVar10 / 10 << 1))) * '\x10';
                }
                bVar1 = (&uStack00000087)[sVar5];
                uVar10 = (uint)bVar1;
                if ((uVar10 - 0x61 & 0xff) < 6) {
                  bVar13 = true;
                }
                else if ((uVar10 - 0x41 & 0xff) < 6) {
                  bVar13 = true;
                }
                else if ((uVar10 - 0x30 & 0xff) < 10) {
                  bVar13 = true;
                }
                else {
                  bVar13 = false;
                }
                if (bVar13) {
                  uStack00000022 = 0;
                  _cStack00000020 = (ushort)bVar1;
                  uVar9 = strtoul(&cStack00000020,(char **)0x0,0x10);
                  uVar9 = uVar9 + *(byte *)((int)&uStack00000024 + iVar3);
                  *(char *)((int)&uStack00000024 + iVar3) = (char)uVar9;
                }
                else {
                  *(byte *)((int)&uStack00000024 + iVar3) =
                       (bVar1 - ((char)(uVar10 / 10) * '\b' + (char)(uVar10 / 10 << 1))) +
                       *(char *)((int)&uStack00000024 + iVar3);
                }
              }
              (&uStack00000086)[sVar5] = 0;
              iVar3 = iVar3 + 1;
            } while( true );
          }
          iVar3 = driver_get_log_level();
          if (iVar3 < 1) {
            __file = "/tmp/nv/bluetooth_tmp_mac_addr";
          }
          else {
            fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] find addr file 4%s","\n");
            __file = "/tmp/nv/bluetooth_tmp_mac_addr";
          }
        }
      }
    }
  }
  iVar3 = open(__file,0);
  if ((iVar3 == -1) && (iVar8 = driver_get_log_level(), 0 < iVar8)) {
    fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] open file error7\n%s","");
  }
  read(iVar3,&cStack000000ec,100);
  close(iVar3);
  sVar5 = strlen(&cStack000000ec);
  if (0x58 < sVar5 - 2) {
    iVar3 = driver_get_log_level();
    if (iVar3 < 1) {
      return;
    }
    fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] _addr_cid len:%d%s",sVar5,"\n");
    return;
  }
  if ((&uStack000000eb)[sVar5] == '\n') {
    (&uStack000000eb)[sVar5] = 0;
  }
  if (DAT_001314e4 == '\0') {
    strcpy(&DAT_001314e4,&cStack000000ec);
    sVar5 = strlen(&DAT_001314e4);
    if (0x58 < sVar5 - 2) {
      iVar3 = driver_get_log_level();
      if (iVar3 < 1) {
        return;
      }
      fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] cid len:%d%s",sVar5,"\n");
      return;
    }
    memcpy(&DAT_00131548,&DAT_001314e4,sVar5);
  }
  sVar5 = strlen(&DAT_00131548);
  if ((&DAT_00131547)[sVar5] == '\n') {
    (&DAT_00131547)[sVar5] = 0;
  }
  sVar5 = strlen(&cStack000000ec);
  if (sVar5 < 8) {
    iVar3 = driver_get_log_level();
    if (iVar3 < 1) {
      return;
    }
    fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] addr id too small%s","\n");
    return;
  }
  in_stack_00000090 = 0;
  uStack00000024 = 0;
  in_stack_00000028 = 0;
  uStack00000088 = in_stack_00000100;
  in_stack_0000008c = in_stack_00000104;
  iVar3 = driver_get_log_level();
  if (0 < iVar3) {
    fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] _machine_id:%s%s",&DAT_00131548,
            "\n");
  }
  for (iVar3 = 0; iVar3 < 4; iVar3 = iVar3 + 1) {
    sVar5 = strlen((char *)&uStack00000088);
    uVar9 = strtoul((char *)((int)&uStack00000088 + (sVar5 - 2)),(char **)0x0,0x10);
    *(char *)((int)&uStack00000024 + iVar3) = (char)uVar9;
    *(char *)((int)&uStack00000088 + (sVar5 - 2)) = '\0';
  }
  iVar3 = driver_get_log_level();
  if (0 < iVar3) {
    fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] addr:%02x %02x %02x %02x%s",
            uStack00000024 >> 0x10 & 0xff,uStack00000024 >> 8 & 0xff);
  }
  iVar3 = get_enc_pwdtype();
  if (iVar3 == 0xae) {
    puVar12 = *(undefined1 **)(unaff_r6 + 0x67c);
    *puVar12 = 0;
    puVar12[1] = 0xd;
    puVar12[2] = uStack00000024._3_1_;
    puVar12[3] = uStack00000024._2_1_;
    puVar12[4] = uStack00000024._1_1_;
    puVar12[5] = (char)uStack00000024;
    goto LAB_0001b05a;
  }
  iVar3 = get_enc_pwdtype();
  if (iVar3 == 0xaa) {
    puVar12 = *(undefined1 **)(unaff_r6 + 0x67c);
    *puVar12 = 0;
    puVar12[1] = 0xd;
    puVar12[2] = uStack00000024._3_1_;
    puVar12[3] = uStack00000024._2_1_;
    puVar12[4] = uStack00000024._1_1_;
    puVar12[5] = (char)uStack00000024;
    goto LAB_0001b05a;
  }
  iVar3 = get_enc_pwdtype();
  if (iVar3 == 0xb2) {
    puVar12 = *(undefined1 **)(unaff_r6 + 0x67c);
    *puVar12 = 0;
    puVar12[1] = 0xd;
    puVar12[2] = uStack00000024._3_1_;
    puVar12[3] = uStack00000024._2_1_;
    puVar12[4] = uStack00000024._1_1_;
    puVar12[5] = (char)uStack00000024;
    goto LAB_0001b05a;
  }
  iVar3 = driver_get_module();
  if (iVar3 < 0x8208) {
    if (iVar3 < 0x8201) {
      if (iVar3 < 0x800b) {
        if (iVar3 < 0x8009) {
          if (iVar3 < 0x8000) goto LAB_0001b006;
          if (iVar3 < 0x8003) {
LAB_0001afd6:
            iVar3 = 1;
          }
          else {
            if (iVar3 < 0x8007) goto LAB_0001b006;
LAB_0001afda:
            iVar3 = 2;
          }
        }
        else {
          iVar3 = 4;
        }
      }
      else if (iVar3 == 0x800e) {
        iVar3 = 2;
      }
      else if (iVar3 < 0x800f) {
        if (iVar3 == 0x800c) goto LAB_0001afd6;
        if (iVar3 != 0x800d) goto LAB_0001b006;
        iVar3 = 2;
      }
      else if (iVar3 == 0x80f1) {
        iVar3 = 7;
      }
      else {
        if (iVar3 != 0x8102) {
          if (iVar3 == 0x800f) goto LAB_0001afda;
          goto LAB_0001b006;
        }
        iVar3 = 8;
      }
    }
    else {
      iVar3 = 3;
    }
  }
  else if (iVar3 < 0x8416) {
    if (iVar3 < 0x8414) {
      if (0x8300 < iVar3) {
        if (iVar3 < 0x8304) {
          iVar3 = 6;
          goto LAB_0001b00c;
        }
        if (iVar3 - 0x8410U < 3) goto LAB_0001afea;
      }
LAB_0001b006:
      iVar3 = 0;
    }
    else {
      iVar3 = 5;
    }
  }
  else if (iVar3 == 0x8601) {
    iVar3 = 9;
  }
  else if (iVar3 < 0x8602) {
    if (iVar3 != 0x8416) {
      if (iVar3 == 0x8501) goto LAB_0001afd6;
      goto LAB_0001b006;
    }
LAB_0001afea:
    iVar3 = 5;
  }
  else {
    if (1 < iVar3 - 0x8701U) goto LAB_0001b006;
    iVar3 = 10;
  }
LAB_0001b00c:
  if (iVar3 == 5) {
    puVar12 = *(undefined1 **)(unaff_r6 + 0x67c);
    *puVar12 = 2;
    puVar12[1] = 0xd;
    puVar12[2] = uStack00000024._3_1_;
    puVar12[3] = uStack00000024._2_1_;
    puVar12[4] = uStack00000024._1_1_;
    puVar12[5] = (char)uStack00000024;
  }
  else {
    puVar12 = *(undefined1 **)(unaff_r6 + 0x67c);
    *puVar12 = 2;
    puVar12[1] = 0xd;
    puVar12[2] = uStack00000024._3_1_;
    puVar12[3] = uStack00000024._2_1_;
    puVar12[4] = uStack00000024._1_1_;
    puVar12[5] = (char)uStack00000024;
  }
LAB_0001b05a:
  iVar3 = driver_get_log_level();
  if (0 < iVar3) {
    fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),
            "[GOC-E] local address:%02x %02x %02x %02x %02x %02x %02x %02x %s",
            (uint)**(byte **)(unaff_r6 + 0x67c),(uint)(*(byte **)(unaff_r6 + 0x67c))[1]);
  }
  return;
LAB_0001a53e:
  iVar8 = driver_get_log_level();
  if (0 < iVar8) {
    fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] cpuinfo no sn%s","\n");
  }
  usleep(500000);
  goto LAB_0001a56a;
LAB_0001a0e0:
  iVar8 = driver_get_log_level();
  if (0 < iVar8) {
    fprintf((FILE *)**(undefined4 **)(unaff_r6 + 0x664),"[GOC-E] ziqi no sn%s","\n");
  }
  usleep(500000);
  goto LAB_0001a10c;
}
