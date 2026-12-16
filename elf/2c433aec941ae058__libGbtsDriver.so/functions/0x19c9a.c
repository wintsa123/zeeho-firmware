// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 driver_get_log_level、get_enc_pwdtype、fprintf、memset、FUN_000196fc，使用字符串 "[GOC-D] pwd type:0x%x%s"，并访问全局量 DAT_001314e4，根据条件分支处理。
// 名称：FUN_00019c9a
// 地址：0x19c9a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00019c9a(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  FILE *pFVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  size_t sVar8;
  char *__file;
  time_t tVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  ushort uStack_148;
  undefined1 uStack_146;
  char cStack_145;
  undefined4 uStack_144;
  undefined2 uStack_140;
  byte abStack_e2 [2];
  uint auStack_e0 [2];
  undefined1 uStack_d8;
  char acStack_7d [21];
  uint uStack_68;
  undefined4 uStack_64;
  uint uStack_18;
  int iStack_14;
  uint uStack_10;

  uStack_18 = (uint)*(byte *)(param_2 + 6);
  uStack_10 = (uint)*(byte *)(param_1 + 5);
  iStack_14 = param_1;
  iVar4 = driver_get_log_level(param_1,param_2,*(undefined1 *)(param_1 + 6));
  pFVar3 = stdout;
  if (1 < iVar4) {
    uVar5 = get_enc_pwdtype();
    fprintf(pFVar3,"[GOC-D] pwd type:0x%x%s",uVar5,"\n");
  }
  iVar4 = get_enc_pwdtype();
  if ((iVar4 == 0xae) || (iVar4 = get_enc_pwdtype(), iVar4 == 0xa9)) {
    iVar4 = driver_get_log_level();
    if (iVar4 < 1) {
      return;
    }
    fprintf(stderr,"[GOC-E] no sn%s","\n");
    return;
  }
  iVar4 = get_enc_pwdtype();
  if (iVar4 == 0xaa) {
    memset(auStack_e0,0,100);
    iVar4 = 0;
    while (iVar6 = FUN_000196fc(auStack_e0,&DAT_001314e4), iVar6 == 0) {
      if (param_1 != 0) {
        bVar13 = param_1 != 0;
        iVar6 = param_1;
        if (bVar13) {
          iVar6 = param_1 - iVar4;
        }
        if ((!bVar13 || param_1 == iVar4) || iVar6 < 0 != (bVar13 && SBORROW4(param_1,iVar4)))
        break;
      }
      iVar4 = iVar4 + 1;
      FUN_00019aec(auStack_e0);
      if ((char)auStack_e0[0] == '\0') {
        tVar9 = time((time_t *)0x0);
        if (DAT_001314dc == 0) {
          DAT_001314dc = tVar9;
        }
        if (1 < tVar9 - DAT_001314dc) {
          iVar6 = driver_get_log_level();
          if (1 < iVar6) {
            uVar5 = FUN_000365f0(DAT_001314e0,tVar9 - DAT_001314dc);
            fprintf(stdout,"[GOC-D] %s %ld B/s len:%d%s",&DAT_000716c4,uVar5,0,"\n");
          }
          DAT_001314e0 = 0;
          DAT_001314dc = tVar9;
        }
      }
      else {
        sVar8 = strlen((char *)auStack_e0);
        if (*(char *)((int)auStack_e0 + (sVar8 - 1)) == '\n') {
          *(char *)((int)auStack_e0 + (sVar8 - 1)) = '\0';
        }
        FUN_00019648(auStack_e0);
        iVar6 = driver_get_log_level();
        if (0 < iVar6) {
          fprintf(stderr,"[GOC-E] --->xdsn:%s%s",auStack_e0,"\n");
        }
      }
      usleep(500000);
    }
  }
  else {
    iVar4 = get_enc_pwdtype();
    if (iVar4 == 0xb0) {
      memset(auStack_e0,0,100);
      iVar4 = 0;
      while (DAT_001314e4 == '\0') {
        if (param_1 != 0) {
          bVar13 = param_1 != 0;
          iVar6 = param_1;
          if (bVar13) {
            iVar6 = param_1 - iVar4;
          }
          if ((!bVar13 || param_1 == iVar4) || iVar6 < 0 != (bVar13 && SBORROW4(param_1,iVar4)))
          break;
        }
        iVar4 = iVar4 + 1;
        memset(auStack_e0,0,100);
        FUN_0001986c(auStack_e0);
        if ((auStack_e0[0] & 0xff) != 0) {
          sVar8 = strlen((char *)auStack_e0);
          if (*(char *)((int)auStack_e0 + (sVar8 - 1)) == '\n') {
            *(char *)((int)auStack_e0 + (sVar8 - 1)) = '\0';
          }
          strcpy(&DAT_001314e4,(char *)auStack_e0);
          iVar4 = driver_get_log_level();
          if (0 < iVar4) {
            fprintf(stderr,"[GOC-E] --->rk serialno:%s%s",DAT_0001a9ac + 0x19f16,"\n");
          }
          break;
        }
        iVar6 = driver_get_log_level();
        if (0 < iVar6) {
          fprintf(stderr,"[GOC-E] no sn%s","\n");
        }
        usleep(500000);
      }
    }
    else {
      iVar4 = get_enc_pwdtype();
      if (iVar4 == 0xb1) {
        memset(auStack_e0,0,100);
        iVar4 = 0;
        while (DAT_001314e4 == '\0') {
          if (param_1 != 0) {
            bVar13 = param_1 != 0;
            iVar6 = param_1;
            if (bVar13) {
              iVar6 = param_1 - iVar4;
            }
            if ((!bVar13 || param_1 == iVar4) || iVar6 < 0 != (bVar13 && SBORROW4(param_1,iVar4)))
            break;
          }
          iVar4 = iVar4 + 1;
          memset(auStack_e0,0,100);
          iVar6 = driver_get_log_level();
          if (0 < iVar6) {
            fprintf(stderr,"[GOC-E] no sn%s","\n");
          }
          usleep(500000);
        }
      }
      else {
        iVar4 = get_enc_pwdtype();
        if (iVar4 == 0xb2) {
          iVar4 = driver_get_log_level();
          if (iVar4 < 1) {
            return;
          }
          fprintf(stderr,"[GOC-E] no sn%s","\n");
          return;
        }
        iVar4 = get_enc_pwdtype();
        if (iVar4 == 0xb3) {
          iVar4 = driver_get_log_level();
          if (iVar4 < 1) {
            return;
          }
          fprintf(stderr,"[GOC-E] no sn%s","\n");
          return;
        }
        iVar4 = get_enc_pwdtype();
        if (iVar4 == 0xb4) {
          memset(auStack_e0,0,100);
          iVar4 = 0;
LAB_0001a10c:
          if (DAT_001314e4 == '\0') {
            if (param_1 != 0) {
              bVar13 = param_1 != 0;
              iVar6 = param_1;
              if (bVar13) {
                iVar6 = param_1 - iVar4;
              }
              if ((!bVar13 || param_1 == iVar4) || iVar6 < 0 != (bVar13 && SBORROW4(param_1,iVar4)))
              goto LAB_0001a586;
            }
            iVar4 = iVar4 + 1;
            memset(auStack_e0,0,100);
            iVar6 = open("/proc/chipid",0);
            if ((iVar6 == -1) && (iVar7 = driver_get_log_level(), 0 < iVar7)) {
              fprintf(stderr,"[GOC-E] open file chip id error7\n%s","");
            }
            read(iVar6,auStack_e0,100);
            close(iVar6);
            if ((auStack_e0[0] & 0xff) == 0) goto LAB_0001a0e0;
            sVar8 = strlen((char *)auStack_e0);
            if (*(char *)((int)auStack_e0 + (sVar8 - 1)) == '\n') {
              *(char *)((int)auStack_e0 + (sVar8 - 1)) = '\0';
            }
            for (uVar11 = 0; sVar8 = strlen((char *)auStack_e0), uVar11 < sVar8; uVar11 = uVar11 + 1
                ) {
              bVar1 = abStack_e2[uVar11 + 2];
              if ((byte)(bVar1 + 0x9f) < 0x1a) {
                bVar13 = true;
              }
              else if ((byte)(bVar1 + 0xbf) < 0x1a) {
                bVar13 = true;
              }
              else if ((byte)(bVar1 - 0x30) < 10) {
                bVar13 = true;
              }
              else {
                bVar13 = false;
              }
              if (!bVar13) {
                iVar4 = driver_get_log_level();
                if (iVar4 < 1) {
                  return;
                }
                fprintf(stderr,"[GOC-E] chip id is not letter%s","\n");
                return;
              }
            }
            strcpy(&DAT_001314e4,(char *)auStack_e0);
            iVar4 = driver_get_log_level();
            if (0 < iVar4) {
              fprintf(stderr,"[GOC-E] --->ziqi id:%s%s",&DAT_001314e4,"\n");
            }
          }
          goto LAB_0001a586;
        }
        iVar4 = get_enc_pwdtype();
        if (iVar4 == 0xb5) {
          memset(auStack_e0,0,100);
          iVar4 = 0;
          while (DAT_001314e4 == '\0') {
            if (param_1 != 0) {
              bVar13 = param_1 != 0;
              iVar6 = param_1;
              if (bVar13) {
                iVar6 = param_1 - iVar4;
              }
              if ((!bVar13 || param_1 == iVar4) || iVar6 < 0 != (bVar13 && SBORROW4(param_1,iVar4)))
              break;
            }
            iVar4 = iVar4 + 1;
            memset(auStack_e0,0,100);
            iVar6 = driver_get_log_level();
            if (0 < iVar6) {
              fprintf(stderr,"[GOC-E] no sn%s","\n");
            }
            usleep(500000);
          }
        }
        else {
          iVar4 = get_enc_pwdtype();
          if (iVar4 == 0xb7) {
            memset(&uStack_144,0,100);
            memset(auStack_e0,0,100);
            iVar4 = 0;
            while (DAT_001314e4 == '\0') {
              if (param_1 != 0) {
                bVar13 = param_1 != 0;
                iVar6 = param_1;
                if (bVar13) {
                  iVar6 = param_1 - iVar4;
                }
                if ((!bVar13 || param_1 == iVar4) ||
                    iVar6 < 0 != (bVar13 && SBORROW4(param_1,iVar4))) break;
              }
              iVar4 = iVar4 + 1;
              memset(&uStack_144,0,100);
              iVar6 = open("/tmp/uuid",0);
              if (iVar6 == -1) {
                iVar6 = driver_get_log_level();
                if (0 < iVar6) {
                  fprintf(stderr,"[GOC-E] open file chip id error8\n%s","");
                }
                usleep(500000);
              }
              else {
                read(iVar6,&uStack_144,100);
                close(iVar6);
                if ((uStack_144 & 0xff) == 0) {
                  iVar6 = driver_get_log_level();
                  if (0 < iVar6) {
                    fprintf(stderr,"[GOC-E] chipip no sn%s","\n");
                  }
                  usleep(500000);
                }
                else {
                  sVar8 = strlen((char *)&uStack_144);
                  if (*(char *)((int)&uStack_144 + (sVar8 - 1)) == '\n') {
                    *(char *)((int)&uStack_144 + (sVar8 - 1)) = '\0';
                  }
                  for (uVar11 = 0; sVar8 = strlen((char *)&uStack_144), uVar11 < sVar8;
                      uVar11 = uVar11 + 1) {
                    bVar1 = abStack_e2[uVar11 - 0x62];
                    if ((byte)(bVar1 + 0x9f) < 0x1a) {
                      bVar13 = true;
                    }
                    else if ((byte)(bVar1 + 0xbf) < 0x1a) {
                      bVar13 = true;
                    }
                    else if ((byte)(bVar1 - 0x30) < 10) {
                      bVar13 = true;
                    }
                    else {
                      bVar13 = false;
                    }
                    if (!bVar13) {
                      iVar4 = driver_get_log_level();
                      if (iVar4 < 1) {
                        return;
                      }
                      fprintf(stderr,"[GOC-E] chip id is not letter%s","\n");
                      return;
                    }
                  }
                  if ((char)auStack_e0[0] == '\0') {
                    strcpy((char *)auStack_e0,(char *)&uStack_144);
                    iVar6 = driver_get_log_level();
                    if (1 < iVar6) {
                      fprintf(stdout,"[GOC-D] read first uuid%s","\n");
                    }
                    usleep(500000);
                  }
                  else {
                    iVar6 = strcmp((char *)auStack_e0,(char *)&uStack_144);
                    if (iVar6 == 0) {
                      strcpy(&DAT_001314e4,(char *)&uStack_144);
                      iVar4 = driver_get_log_level();
                      if (0 < iVar4) {
                        fprintf(stderr,"[GOC-E] --->chip id:%s%s",&DAT_001314e4,"\n");
                      }
                      break;
                    }
                    iVar6 = driver_get_log_level();
                    if (1 < iVar6) {
                      fprintf(stdout,"[GOC-D] not same uuid first_uuid:%s,second:%s%s",auStack_e0,
                              &uStack_144,"\n");
                    }
                    memset(auStack_e0,0,100);
                    usleep(500000);
                  }
                }
              }
            }
          }
          else {
            iVar4 = get_enc_pwdtype();
            if (iVar4 == 0xb8) {
              memset(auStack_e0,0,100);
              iVar4 = 0;
              while (DAT_001314e4 == '\0') {
                if (param_1 != 0) {
                  bVar13 = param_1 != 0;
                  iVar6 = param_1;
                  if (bVar13) {
                    iVar6 = param_1 - iVar4;
                  }
                  if ((!bVar13 || param_1 == iVar4) ||
                      iVar6 < 0 != (bVar13 && SBORROW4(param_1,iVar4))) break;
                }
                iVar4 = iVar4 + 1;
                memset(auStack_e0,0,100);
                iVar6 = driver_get_log_level();
                if (0 < iVar6) {
                  fprintf(stderr,"[GOC-E] no sn ihuid%s","\n");
                }
                usleep(500000);
              }
            }
            else {
              iVar4 = get_enc_pwdtype();
              if (iVar4 == 0xb9) {
                memset(auStack_e0,0,100);
                iVar4 = 0;
LAB_0001a56a:
                if (DAT_001314e4 == '\0') {
                  if (param_1 != 0) {
                    bVar13 = param_1 != 0;
                    iVar6 = param_1;
                    if (bVar13) {
                      iVar6 = param_1 - iVar4;
                    }
                    if ((!bVar13 || param_1 == iVar4) ||
                        iVar6 < 0 != (bVar13 && SBORROW4(param_1,iVar4))) goto LAB_0001a586;
                  }
                  iVar4 = iVar4 + 1;
                  memset(auStack_e0,0,100);
                  iVar6 = open("/proc/cpuinfo",0);
                  if ((iVar6 == -1) && (iVar7 = driver_get_log_level(), 0 < iVar7)) {
                    fprintf(stderr,"[GOC-E] open file chip id error7\n%s","");
                  }
                  read(iVar6,auStack_e0,100);
                  close(iVar6);
                  if ((auStack_e0[0] & 0xff) == 0) goto LAB_0001a53e;
                  sVar8 = strlen((char *)auStack_e0);
                  if (*(char *)((int)auStack_e0 + (sVar8 - 1)) == '\n') {
                    *(char *)((int)auStack_e0 + (sVar8 - 1)) = '\0';
                  }
                  for (uVar11 = 0; sVar8 = strlen((char *)auStack_e0), uVar11 < sVar8;
                      uVar11 = uVar11 + 1) {
                    bVar1 = abStack_e2[uVar11 + 2];
                    if ((byte)(bVar1 + 0x9f) < 0x1a) {
                      bVar13 = true;
                    }
                    else if ((byte)(bVar1 + 0xbf) < 0x1a) {
                      bVar13 = true;
                    }
                    else if ((byte)(bVar1 - 0x30) < 10) {
                      bVar13 = true;
                    }
                    else {
                      bVar13 = false;
                    }
                    if (!bVar13) {
                      iVar4 = driver_get_log_level();
                      if (iVar4 < 1) {
                        return;
                      }
                      fprintf(stderr,"[GOC-E] chip id is not letter%s","\n");
                      return;
                    }
                  }
                  strcpy(&DAT_001314e4,(char *)auStack_e0);
                  iVar4 = driver_get_log_level();
                  if (0 < iVar4) {
                    fprintf(stderr,"[GOC-E] --->cpuinfo id:%s%s",&DAT_001314e4,"\n");
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0001a586:
  if (DAT_001314e4 != '\0') {
    sVar8 = strlen(&DAT_001314e4);
    if (0x58 < sVar8 - 2) {
      iVar4 = driver_get_log_level();
      if (iVar4 < 1) {
        return;
      }
      fprintf(stderr,"[GOC-E] cid len:%d%s",sVar8,"\n");
      return;
    }
    memcpy(&DAT_00131548,&DAT_001314e4,sVar8);
    sVar8 = strlen(&DAT_00131548);
    if ((&DAT_00131547)[sVar8] == '\n') {
      (&DAT_00131547)[sVar8] = 0;
    }
  }
  memset(acStack_7d + 1,0,100);
  iVar4 = access("/sys/block/mmcblk0/device/cid",0);
  if (iVar4 == 0) {
    iVar4 = driver_get_log_level();
    if (iVar4 < 1) {
      __file = "/sys/block/mmcblk0/device/cid";
    }
    else {
      fprintf(stderr,"[GOC-E] get find addr file%s","\n");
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
        fprintf(stderr,"[GOC-E] find addr file 1%s","\n");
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
          fprintf(stderr,"[GOC-E] find addr file 2%s",FUN_0001aac6 + 0x1a68c);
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
            fprintf(stderr,"[GOC-E] find addr file 3%s","\n");
            __file = "/sys/block/mmcblk3/device/cid";
          }
        }
        else {
          iVar4 = access("/tmp/nv/bluetooth_tmp_mac_addr",0);
          if ((iVar4 != 0) || (iVar4 = get_enc_pwdtype(), iVar4 == 0xb2)) {
            iVar4 = driver_get_log_level();
            pFVar3 = stderr;
            if (0 < iVar4) {
              uVar5 = get_enc_pwdtype();
              fprintf(pFVar3,"[GOC-E] not find addr file type:0x%x%s",uVar5,"\n");
            }
            iVar4 = get_enc_pwdtype();
            if (iVar4 == 0xb2) {
              auStack_e0[0] = 0;
              auStack_e0[1] = 0;
              uStack_d8 = 0;
              uStack_144 = 0;
              uStack_140 = 0;
              sVar8 = strlen(&DAT_001314e4);
              auStack_e0[0] = *(uint *)((int)&DAT_001314dc + sVar8);
              auStack_e0[1] = *(undefined4 *)((int)&DAT_001314e0 + sVar8);
              iVar4 = driver_get_log_level();
              if (0 < iVar4) {
                fprintf(stderr,"[GOC-E] str_addr_id:%s%s",&DAT_00131548,"\n");
              }
              for (iVar4 = 0; iVar4 < 4; iVar4 = iVar4 + 1) {
                sVar8 = strlen((char *)auStack_e0);
                uVar10 = strtoul((char *)((int)auStack_e0 + (sVar8 - 2)),(char **)0x0,0x10);
                abStack_e2[iVar4 + -0x62] = (byte)uVar10;
                *(char *)((int)auStack_e0 + (sVar8 - 2)) = '\0';
              }
              g_serverBt_addr._0_1_ = 2;
              g_serverBt_addr._1_1_ = 0xd;
              g_serverBt_addr._2_1_ = uStack_144._3_1_;
              g_serverBt_addr._3_1_ = uStack_144._2_1_;
              g_serverBt_addr._4_1_ = uStack_144._1_1_;
              g_serverBt_addr._5_1_ = (byte)uStack_144;
              iVar4 = driver_get_log_level();
              if (iVar4 < 1) {
                return;
              }
              fprintf(stderr,"[GOC-E] sn local address :%02x %02x %02x %02x %02x %02x %02x %02x %s",
                      (uint)(byte)g_serverBt_addr,(uint)g_serverBt_addr._1_1_,
                      (uint)g_serverBt_addr._2_1_,(uint)g_serverBt_addr._3_1_,
                      (uint)g_serverBt_addr._4_1_,(uint)g_serverBt_addr._5_1_,
                      (uint)g_serverBt_addr._6_1_,(uint)g_serverBt_addr._7_1_,"\n");
              return;
            }
            iVar4 = get_enc_pwdtype();
            if (iVar4 != 0xb8) {
              tVar9 = time((time_t *)0x0);
              if (DAT_001315ac == 0) {
                DAT_001315ac = tVar9;
              }
              DAT_001315b0 = DAT_001315b0 + 1;
              if (tVar9 - DAT_001315ac < 2) {
                return;
              }
              iVar4 = driver_get_log_level();
              if (1 < iVar4) {
                uVar5 = FUN_000365f0(DAT_001315b0,tVar9 - DAT_001315ac);
                fprintf(stdout,"[GOC-D] %s %ld B/s len:%d%s","machinenocid",uVar5,1,"\n");
              }
              DAT_001315ac = tVar9;
              DAT_001315b0 = 0;
              return;
            }
            auStack_e0[0] = 0;
            auStack_e0[1] = 0;
            uStack_d8 = 0;
            uStack_144 = 0;
            uStack_140 = 0;
            while ((auStack_e0[0] & 0xff) == 0) {
              auStack_e0[0] = 0;
              auStack_e0[1] = 0;
              uStack_d8 = 0;
              iVar4 = driver_get_log_level();
              if (0 < iVar4) {
                fprintf(stderr,"[GOC-E] no sn 8 ro%s","\n");
              }
              usleep(500000);
            }
            uVar10 = driver_get_log_level();
            if (0 < (int)uVar10) {
              uVar10 = fprintf(stderr,"[GOC-E] str_addr_id:%s%s",auStack_e0,"\n");
            }
            iVar4 = 0;
            do {
              if (3 < iVar4) {
                g_serverBt_addr._0_1_ = 2;
                g_serverBt_addr._1_1_ = 0xd;
                g_serverBt_addr._2_1_ = uStack_144._3_1_;
                g_serverBt_addr._3_1_ = uStack_144._2_1_;
                g_serverBt_addr._4_1_ = uStack_144._1_1_;
                g_serverBt_addr._5_1_ = (byte)uStack_144;
                iVar4 = driver_get_log_level(uVar10);
                if (iVar4 < 1) {
                  return;
                }
                fprintf(stderr,
                        "[GOC-E] sn local address :%02x %02x %02x %02x %02x %02x %02x %02x %s",
                        (uint)(byte)g_serverBt_addr,(uint)g_serverBt_addr._1_1_,
                        (uint)g_serverBt_addr._2_1_,(uint)g_serverBt_addr._3_1_,
                        (uint)g_serverBt_addr._4_1_,(uint)g_serverBt_addr._5_1_,
                        (uint)g_serverBt_addr._6_1_,(uint)g_serverBt_addr._7_1_,"\n");
                return;
              }
              sVar8 = strlen((char *)auStack_e0);
              bVar1 = abStack_e2[sVar8];
              uVar11 = (uint)bVar1;
              uVar12 = uVar11 - 0x61 & 0xff;
              if (uVar12 < 6) {
                bVar13 = true;
              }
              else if ((uVar11 - 0x41 & 0xff) < 6) {
                bVar13 = true;
              }
              else if ((uVar11 - 0x30 & 0xff) < 10) {
                bVar13 = true;
              }
              else {
                bVar13 = false;
              }
              if (bVar13) {
                bVar2 = abStack_e2[sVar8 + 1];
                if ((byte)(bVar2 + 0x9f) < 6) {
                  bVar13 = true;
                }
                else if ((byte)(bVar2 + 0xbf) < 6) {
                  bVar13 = true;
                }
                else if ((byte)(bVar2 - 0x30) < 10) {
                  bVar13 = true;
                }
                else {
                  bVar13 = false;
                }
                if (!bVar13) goto LAB_0001a912;
                uVar10 = strtoul((char *)(abStack_e2 + sVar8),(char **)0x0,0x10);
                abStack_e2[iVar4 + -0x62] = (byte)uVar10;
              }
              else {
LAB_0001a912:
                if (uVar12 < 6) {
                  bVar13 = true;
                }
                else if ((uVar11 - 0x41 & 0xff) < 6) {
                  bVar13 = true;
                }
                else if ((uVar11 - 0x30 & 0xff) < 10) {
                  bVar13 = true;
                }
                else {
                  bVar13 = false;
                }
                if (bVar13) {
                  uStack_146 = 0;
                  uStack_148 = (ushort)bVar1;
                  uVar10 = strtoul((char *)&uStack_148,(char **)0x0,0x10);
                  uVar10 = uVar10 << 4;
                  abStack_e2[iVar4 + -0x62] = (byte)uVar10;
                }
                else {
                  uVar10 = uVar11 * -0x33333333;
                  abStack_e2[iVar4 + -0x62] =
                       (bVar1 - ((char)(uVar11 / 10) * '\b' + (char)(uVar11 / 10 << 1))) * '\x10';
                }
                bVar1 = abStack_e2[sVar8 + 1];
                uVar11 = (uint)bVar1;
                if ((uVar11 - 0x61 & 0xff) < 6) {
                  bVar13 = true;
                }
                else if ((uVar11 - 0x41 & 0xff) < 6) {
                  bVar13 = true;
                }
                else if ((uVar11 - 0x30 & 0xff) < 10) {
                  bVar13 = true;
                }
                else {
                  bVar13 = false;
                }
                if (bVar13) {
                  uStack_146 = 0;
                  uStack_148 = (ushort)bVar1;
                  uVar10 = strtoul((char *)&uStack_148,(char **)0x0,0x10);
                  uVar10 = uVar10 + abStack_e2[iVar4 + -0x62];
                  abStack_e2[iVar4 + -0x62] = (byte)uVar10;
                }
                else {
                  abStack_e2[iVar4 + -0x62] =
                       (bVar1 - ((char)(uVar11 / 10) * '\b' + (char)(uVar11 / 10 << 1))) +
                       abStack_e2[iVar4 + -0x62];
                }
              }
              abStack_e2[sVar8] = 0;
              iVar4 = iVar4 + 1;
            } while( true );
          }
          iVar4 = driver_get_log_level();
          if (iVar4 < 1) {
            __file = "/tmp/nv/bluetooth_tmp_mac_addr";
          }
          else {
            fprintf(stderr,"[GOC-E] find addr file 4%s","\n");
            __file = "/tmp/nv/bluetooth_tmp_mac_addr";
          }
        }
      }
    }
  }
  iVar4 = open(__file,0);
  if ((iVar4 == -1) && (iVar6 = driver_get_log_level(), 0 < iVar6)) {
    fprintf(stderr,"[GOC-E] open file error7\n%s","");
  }
  read(iVar4,acStack_7d + 1,100);
  close(iVar4);
  sVar8 = strlen(acStack_7d + 1);
  if (0x58 < sVar8 - 2) {
    iVar4 = driver_get_log_level();
    if (iVar4 < 1) {
      return;
    }
    fprintf(stderr,"[GOC-E] _addr_cid len:%d%s",sVar8,"\n");
    return;
  }
  if (acStack_7d[sVar8] == '\n') {
    acStack_7d[sVar8] = '\0';
  }
  if (DAT_001314e4 == '\0') {
    strcpy(&DAT_001314e4,acStack_7d + 1);
    sVar8 = strlen(&DAT_001314e4);
    if (0x58 < sVar8 - 2) {
      iVar4 = driver_get_log_level();
      if (iVar4 < 1) {
        return;
      }
      fprintf(stderr,"[GOC-E] cid len:%d%s",sVar8,"\n");
      return;
    }
    memcpy(&DAT_00131548,&DAT_001314e4,sVar8);
  }
  sVar8 = strlen(&DAT_00131548);
  if ((&DAT_00131547)[sVar8] == '\n') {
    (&DAT_00131547)[sVar8] = 0;
  }
  sVar8 = strlen(acStack_7d + 1);
  if (sVar8 < 8) {
    iVar4 = driver_get_log_level();
    if (iVar4 < 1) {
      return;
    }
    fprintf(stderr,"[GOC-E] addr id too small%s","\n");
    return;
  }
  uStack_d8 = 0;
  uStack_144 = 0;
  uStack_140 = 0;
  auStack_e0[0] = uStack_68;
  auStack_e0[1] = uStack_64;
  iVar4 = driver_get_log_level();
  if (0 < iVar4) {
    fprintf(stderr,"[GOC-E] _machine_id:%s%s",&DAT_00131548,"\n");
  }
  for (iVar4 = 0; iVar4 < 4; iVar4 = iVar4 + 1) {
    sVar8 = strlen((char *)auStack_e0);
    uVar10 = strtoul((char *)((int)auStack_e0 + (sVar8 - 2)),(char **)0x0,0x10);
    abStack_e2[iVar4 + -0x62] = (byte)uVar10;
    *(char *)((int)auStack_e0 + (sVar8 - 2)) = '\0';
  }
  iVar4 = driver_get_log_level();
  if (0 < iVar4) {
    fprintf(stderr,"[GOC-E] addr:%02x %02x %02x %02x%s",uStack_144 >> 0x10 & 0xff,
            uStack_144 >> 8 & 0xff,uStack_144 & 0xff,uStack_144 >> 0x18,"\n");
  }
  iVar4 = get_enc_pwdtype();
  if (iVar4 == 0xae) {
    g_serverBt_addr._0_1_ = 0;
    g_serverBt_addr._2_1_ = uStack_144._3_1_;
    g_serverBt_addr._3_1_ = uStack_144._2_1_;
    g_serverBt_addr._4_1_ = uStack_144._1_1_;
    g_serverBt_addr._5_1_ = (byte)uStack_144;
    goto LAB_0001b05a;
  }
  iVar4 = get_enc_pwdtype();
  if (iVar4 == 0xaa) {
    g_serverBt_addr._0_1_ = 0;
    g_serverBt_addr._2_1_ = uStack_144._3_1_;
    g_serverBt_addr._3_1_ = uStack_144._2_1_;
    g_serverBt_addr._4_1_ = uStack_144._1_1_;
    g_serverBt_addr._5_1_ = (byte)uStack_144;
    goto LAB_0001b05a;
  }
  iVar4 = get_enc_pwdtype();
  if (iVar4 == 0xb2) {
    g_serverBt_addr._0_1_ = 0;
    g_serverBt_addr._2_1_ = uStack_144._3_1_;
    g_serverBt_addr._3_1_ = uStack_144._2_1_;
    g_serverBt_addr._4_1_ = uStack_144._1_1_;
    g_serverBt_addr._5_1_ = (byte)uStack_144;
    goto LAB_0001b05a;
  }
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
    g_serverBt_addr._0_1_ = 2;
    g_serverBt_addr._2_1_ = uStack_144._3_1_;
    g_serverBt_addr._3_1_ = uStack_144._2_1_;
    g_serverBt_addr._4_1_ = uStack_144._1_1_;
    g_serverBt_addr._5_1_ = (byte)uStack_144;
  }
  else {
    g_serverBt_addr._0_1_ = 2;
    g_serverBt_addr._2_1_ = uStack_144._3_1_;
    g_serverBt_addr._3_1_ = uStack_144._2_1_;
    g_serverBt_addr._4_1_ = uStack_144._1_1_;
    g_serverBt_addr._5_1_ = (byte)uStack_144;
  }
LAB_0001b05a:
  g_serverBt_addr._1_1_ = 0xd;
  iVar4 = driver_get_log_level();
  if (0 < iVar4) {
    fprintf(stderr,"[GOC-E] local address:%02x %02x %02x %02x %02x %02x %02x %02x %s",
            (uint)(byte)g_serverBt_addr,(uint)g_serverBt_addr._1_1_,(uint)g_serverBt_addr._2_1_,
            (uint)g_serverBt_addr._3_1_,(uint)g_serverBt_addr._4_1_,(uint)g_serverBt_addr._5_1_,
            (uint)g_serverBt_addr._6_1_,(uint)g_serverBt_addr._7_1_,"\n");
  }
  return;
LAB_0001a53e:
  iVar6 = driver_get_log_level();
  if (0 < iVar6) {
    fprintf(stderr,"[GOC-E] cpuinfo no sn%s","\n");
  }
  usleep(500000);
  goto LAB_0001a56a;
LAB_0001a0e0:
  iVar6 = driver_get_log_level();
  if (0 < iVar6) {
    fprintf(stderr,"[GOC-E] ziqi no sn%s","\n");
  }
  usleep(500000);
  goto LAB_0001a10c;
}
