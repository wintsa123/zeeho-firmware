// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、FUN_00080254、VectorSignedToFloat、memmove，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_000819dc，根据条件分支处理。
// 名称：FUN_00081990
// 地址：0x81990
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_00081990(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 *__dest;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  size_t sVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  int *__s;
  int iVar11;
  char *__s1;
  int iVar12;
  uint in_fpscr;
  double dVar13;
  int local_2fc;
  char *local_2f4;
  char *local_2ec;
  char *local_2e8;
  char *local_2e0;
  char *local_2d4;
  char acStack_2cc [12];
  undefined4 local_2c0;
  undefined2 local_2bc;
  byte local_2ba;
  byte local_2b9;
  byte local_2b8;
  byte local_2b7;
  byte local_2b6;
  byte local_2b5;
  byte local_2b4;
  byte local_2b3;
  char local_2b0 [16];
  char acStack_2a0 [32];
  undefined1 local_280;
  char acStack_27c [32];
  undefined1 local_25c;
  double local_258 [32];
  int local_154;
  int local_150;
  int iStack_14c;

  local_2c0 = CONCAT13(local_2c0._3_1_,
                       CONCAT12(local_2c0._2_1_,CONCAT11(local_2c0._1_1_,(char)local_2c0)));
  iVar12 = *param_2 + param_3;
  iVar11 = *(int *)(param_1 + 8);
  if (param_3 < 9) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0","./libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_154 = *param_2 + 9;
  local_150 = iVar12;
  iStack_14c = local_154;
  local_2fc = FUN_00080254(&local_154,local_258);
  if (-1 < local_2fc) {
    iVar7 = *(int *)(iVar11 + 0x108);
    if (0 < iVar7) {
      iVar9 = 0;
      __dest = *(undefined4 **)(iVar11 + 0x104);
LAB_000819dc:
      dVar13 = (double)VectorSignedToFloat(__dest[1],(byte)(in_fpscr >> 0x16) & 3);
      in_fpscr = in_fpscr & 0xfffffff;
      if (dVar13 != local_258[0]) goto code_r0x000819ee;
      __s1 = (char *)*__dest;
      memmove(__dest,*(undefined4 **)(iVar11 + 0x104) + (iVar9 + 1) * 2,((iVar7 - iVar9) + -1) * 8);
      iVar7 = *param_2;
      *(int *)(iVar11 + 0x108) = *(int *)(iVar11 + 0x108) + -1;
      iVar12 = FUN_00080b78(iVar7 + 9,iVar12,"description",local_258,0x100);
      if (iVar12 != 0) {
        local_2fc = 0;
        goto LAB_00081a5c;
      }
      if (__s1 == (char *)0x0) goto LAB_00081ae6;
      local_2fc = strcmp(__s1,"_checkbw");
      if ((((local_2fc != 0) && (local_2fc = strcmp(__s1,"releaseStream"), local_2fc != 0)) &&
          (local_2fc = strcmp(__s1,"FCSubscribe"), local_2fc != 0)) &&
         (local_2fc = strcmp(__s1,"FCPublish"), local_2fc != 0)) {
        iVar12 = strcmp(__s1,"getStreamLength");
        if (iVar12 == 0) {
          local_2fc = 0;
        }
        else {
          iVar12 = strcmp(__s1,"connect");
          if (iVar12 == 0) {
            pcVar3 = strstr((char *)local_258,"authmod=adobe");
            iVar12 = *(int *)(param_1 + 8);
            if (pcVar3 == (char *)0x0) {
              pcVar3 = strstr((char *)local_258,"authmod=llnw");
              pcVar8 = "Unknown connect error (unsupported authentication method?)\n";
              if (pcVar3 != (char *)0x0) goto LAB_00081b2e;
LAB_00081fa0:
              av_log(param_1,0x10,pcVar8);
              local_2fc = -0x4e4b4e55;
            }
            else {
LAB_00081b2e:
              iVar7 = local_2c0;
              bVar1 = pcVar3[8];
              if ((bVar1 & 0xdf) == 0) {
                iVar7 = 0;
              }
              else {
                local_2c0 = CONCAT31(local_2c0._1_3_,bVar1);
                if ((pcVar3[9] & 0xdfU) == 0) {
                  iVar7 = 1;
                }
                else {
                  local_2c0._2_2_ = SUB42(iVar7,2);
                  local_2c0._0_2_ = CONCAT11(pcVar3[9],bVar1);
                  if ((pcVar3[10] & 0xdfU) == 0) {
                    iVar7 = 2;
                  }
                  else {
                    local_2c0._3_1_ = SUB41(iVar7,3);
                    local_2c0._0_3_ = CONCAT12(pcVar3[10],(undefined2)local_2c0);
                    if ((pcVar3[0xb] & 0xdfU) == 0) {
                      iVar7 = 3;
                    }
                    else {
                      bVar1 = pcVar3[0xc];
                      local_2c0 = CONCAT13(pcVar3[0xb],(undefined3)local_2c0);
                      if ((bVar1 & 0xdf) == 0) {
                        iVar7 = 4;
                      }
                      else {
                        local_2bc = CONCAT11(local_2bc._1_1_,bVar1);
                        if ((pcVar3[0xd] & 0xdfU) == 0) {
                          iVar7 = 5;
                        }
                        else {
                          bVar2 = pcVar3[0xe];
                          local_2bc = CONCAT11(pcVar3[0xd],bVar1);
                          if ((bVar2 & 0xdf) == 0) {
                            iVar7 = 6;
                          }
                          else {
                            bVar1 = pcVar3[0xf];
                            local_2ba = bVar2;
                            if ((bVar1 & 0xdf) == 0) {
                              iVar7 = 7;
                            }
                            else {
                              bVar2 = pcVar3[0x10];
                              local_2b9 = bVar1;
                              if ((bVar2 & 0xdf) == 0) {
                                iVar7 = 8;
                              }
                              else {
                                bVar1 = pcVar3[0x11];
                                local_2b8 = bVar2;
                                if ((bVar1 & 0xdf) == 0) {
                                  iVar7 = 9;
                                }
                                else {
                                  bVar2 = pcVar3[0x12];
                                  local_2b7 = bVar1;
                                  if ((bVar2 & 0xdf) == 0) {
                                    iVar7 = 10;
                                  }
                                  else {
                                    bVar1 = pcVar3[0x13];
                                    local_2b6 = bVar2;
                                    if ((bVar1 & 0xdf) == 0) {
                                      iVar7 = 0xb;
                                    }
                                    else {
                                      bVar2 = pcVar3[0x14];
                                      local_2b5 = bVar1;
                                      if ((bVar2 & 0xdf) == 0) {
                                        iVar7 = 0xc;
                                      }
                                      else {
                                        local_2b4 = bVar2;
                                        if ((pcVar3[0x15] & 0xdfU) == 0) {
                                          iVar7 = 0xd;
                                        }
                                        else {
                                          iVar7 = 0xe;
                                          local_2b3 = pcVar3[0x15];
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
              *(char *)((int)&local_2c0 + iVar7) = '\0';
              if ((*(char *)(iVar12 + 0x128) == '\0') || (*(char *)(iVar12 + 0x15a) == '\0')) {
                pcVar8 = "No credentials set\n";
                goto LAB_00081fa0;
              }
              pcVar3 = strstr((char *)local_258,"?reason=authfailed");
              pcVar8 = "Incorrect username/password\n";
              if (pcVar3 != (char *)0x0) goto LAB_00081fa0;
              pcVar3 = strstr((char *)local_258,"?reason=nosuchuser");
              pcVar8 = "Incorrect username\n";
              if (pcVar3 != (char *)0x0) goto LAB_00081fa0;
              if (*(int *)(iVar12 + 900) != 0) {
                pcVar8 = "Authentication failed\n";
                goto LAB_00081fa0;
              }
              *(undefined1 *)(iVar12 + 0x18c) = 0;
              pcVar3 = strstr((char *)local_258,"code=403 need auth");
              if (pcVar3 == (char *)0x0) {
                pcVar3 = strstr((char *)local_258,"?reason=needauth");
                pcVar8 = "No auth parameters found\n";
                if (pcVar3 == (char *)0x0) goto LAB_00081fa0;
                local_2e8 = "";
                av_strlcpy(&local_154,pcVar3 + 1,300);
                local_2f4 = "";
                local_2e0 = (char *)0x0;
                local_2d4 = (char *)0x0;
                local_2ec = (char *)0x0;
                __s = &local_154;
                while( true ) {
                  piVar4 = (int *)strchr((char *)__s,0x26);
                  pcVar3 = strchr((char *)__s,0x3d);
                  piVar10 = piVar4;
                  if (piVar4 != (int *)0x0) {
                    piVar10 = (int *)((int)piVar4 + 1);
                    *(char *)piVar4 = '\0';
                  }
                  if (pcVar3 == (char *)0x0) {
                    av_log(param_1,0x18,"Variable %s has NULL value\n",__s);
                  }
                  else {
                    pcVar8 = pcVar3 + 1;
                    *pcVar3 = '\0';
                    iVar7 = strcmp((char *)__s,"user");
                    if (iVar7 == 0) {
                      local_2f4 = pcVar8;
                    }
                    else {
                      iVar7 = strcmp((char *)__s,"salt");
                      if (iVar7 == 0) {
                        local_2e8 = pcVar8;
                      }
                      else {
                        iVar7 = strcmp((char *)__s,"opaque");
                        if (iVar7 == 0) {
                          local_2ec = pcVar8;
                        }
                        else {
                          iVar7 = strcmp((char *)__s,"challenge");
                          if (iVar7 == 0) {
                            local_2d4 = pcVar8;
                          }
                          else {
                            iVar7 = strcmp((char *)__s,"nonce");
                            if (iVar7 == 0) {
                              local_2e0 = pcVar8;
                            }
                            else {
                              av_log(param_1,0x20,"Ignoring unsupported var %s\n",__s);
                            }
                          }
                        }
                      }
                    }
                  }
                  if (piVar10 == (int *)0x0) break;
                  __s = piVar10;
                }
                if ((local_2c0 == 0x626f6461) && (local_2bc == 0x65)) {
                  iVar7 = av_md5_alloc();
                  if (iVar7 != 0) {
                    uVar5 = av_get_random_seed();
                    snprintf(local_2b0,10,"%08x",uVar5);
                    av_md5_init(iVar7);
                    sVar6 = strlen(local_2f4);
                    av_md5_update(iVar7,local_2f4,sVar6);
                    sVar6 = strlen(local_2e8);
                    av_md5_update(iVar7,local_2e8,sVar6);
                    sVar6 = strlen((char *)(iVar12 + 0x15a));
                    av_md5_update(iVar7,(char *)(iVar12 + 0x15a),sVar6);
                    av_md5_final(iVar7,acStack_2a0);
                    av_base64_encode(acStack_27c,0x19,acStack_2a0,0x10);
                    av_md5_init(iVar7);
                    sVar6 = strlen(acStack_27c);
                    av_md5_update(iVar7,acStack_27c,sVar6);
                    if (local_2ec == (char *)0x0) {
                      if (local_2d4 != (char *)0x0) {
                        sVar6 = strlen(local_2d4);
                        av_md5_update(iVar7,local_2d4,sVar6);
                      }
                      sVar6 = strlen(local_2b0);
                      av_md5_update(iVar7,local_2b0,sVar6);
                      av_md5_final(iVar7,acStack_2a0);
                      av_base64_encode(acStack_27c,0x19,acStack_2a0,0x10);
                      snprintf((char *)(iVar12 + 0x18c),500,
                               "?authmod=%s&user=%s&challenge=%s&response=%s","adobe",local_2f4,
                               local_2b0,acStack_27c);
                    }
                    else {
                      sVar6 = strlen(local_2ec);
                      av_md5_update(iVar7,local_2ec,sVar6);
                      sVar6 = strlen(local_2b0);
                      av_md5_update(iVar7,local_2b0,sVar6);
                      av_md5_final(iVar7,acStack_2a0);
                      av_base64_encode(acStack_27c,0x19,acStack_2a0,0x10);
                      snprintf((char *)(iVar12 + 0x18c),500,
                               "?authmod=%s&user=%s&challenge=%s&response=%s","adobe",local_2f4,
                               local_2b0,acStack_27c);
                      av_strlcatf((char *)(iVar12 + 0x18c),500,"&opaque=%s",local_2ec);
                    }
                    goto LAB_00081f52;
                  }
LAB_000821ba:
                  local_2fc = -0xc;
                  goto LAB_00081a84;
                }
                iVar7 = av_md5_alloc();
                if (iVar7 == 0) goto LAB_000821ba;
                uVar5 = av_get_random_seed();
                snprintf(acStack_2cc,10,"%08x",uVar5);
                av_md5_init(iVar7);
                sVar6 = strlen(local_2f4);
                av_md5_update(iVar7,local_2f4,sVar6);
                av_md5_update(iVar7,":",1);
                av_md5_update(iVar7,&DAT_000c4bc8,4);
                av_md5_update(iVar7,":",1);
                sVar6 = strlen((char *)(iVar12 + 0x15a));
                av_md5_update(iVar7,(char *)(iVar12 + 0x15a),sVar6);
                av_md5_final(iVar7,local_2b0);
                FUN_000a4058(acStack_2a0,local_2b0,0x10,1);
                local_280 = 0;
                av_md5_init(iVar7);
                av_md5_update(iVar7,"publish",7);
                av_md5_update(iVar7,&DAT_000c4bd0,2);
                pcVar3 = *(char **)(iVar12 + 0x2c);
                sVar6 = strlen(pcVar3);
                av_md5_update(iVar7,pcVar3,sVar6);
                pcVar3 = strchr(*(char **)(iVar12 + 0x2c),0x2f);
                if (pcVar3 == (char *)0x0) {
                  av_md5_update(iVar7,"/_definst_",10);
                }
                av_md5_final(iVar7,local_2b0);
                FUN_000a4058(acStack_27c,local_2b0,0x10,1);
                local_25c = 0;
                av_md5_init(iVar7);
                sVar6 = strlen(acStack_2a0);
                av_md5_update(iVar7,acStack_2a0,sVar6);
                av_md5_update(iVar7,":",1);
                if (local_2e0 != (char *)0x0) {
                  sVar6 = strlen(local_2e0);
                  av_md5_update(iVar7,local_2e0,sVar6);
                }
                av_md5_update(iVar7,":",1);
                av_md5_update(iVar7,"00000001",8);
                av_md5_update(iVar7,":",1);
                sVar6 = strlen(acStack_2cc);
                av_md5_update(iVar7,acStack_2cc,sVar6);
                av_md5_update(iVar7,":",1);
                av_md5_update(iVar7,"auth",4);
                av_md5_update(iVar7,":",1);
                sVar6 = strlen(acStack_27c);
                av_md5_update(iVar7,acStack_27c,sVar6);
                av_md5_final(iVar7,local_2b0);
                FUN_000a4058(acStack_2a0,local_2b0,0x10,1);
                snprintf((char *)(iVar12 + 0x18c),500,
                         "?authmod=%s&user=%s&nonce=%s&cnonce=%s&nc=%s&response=%s","llnw",local_2f4
                         ,local_2e0,acStack_2cc,"00000001",acStack_2a0);
LAB_00081f52:
                av_free(iVar7);
                *(undefined4 *)(iVar12 + 900) = 1;
              }
              else {
                snprintf((char *)(iVar12 + 0x18c),500,"?authmod=%s&user=%s",(char *)&local_2c0,
                         (char *)(iVar12 + 0x128));
              }
              *(undefined4 *)(iVar11 + 0x380) = 1;
              local_2fc = 0;
            }
          }
          else {
            local_2fc = -0x4e4b4e55;
          }
        }
      }
      goto LAB_00081a84;
    }
LAB_000819f6:
    iVar11 = FUN_00080b78(*param_2 + 9,iVar12,"description",local_258,0x100);
    if (iVar11 == 0) {
LAB_00081ae6:
      __s1 = (char *)0x0;
      local_2fc = -0x4e4b4e55;
LAB_00081a84:
      av_log(param_1);
    }
    else {
      __s1 = (char *)0x0;
      local_2fc = 0;
    }
LAB_00081a5c:
    av_free(__s1);
  }
  return local_2fc;
code_r0x000819ee:
  iVar9 = iVar9 + 1;
  __dest = __dest + 2;
  if (iVar9 == iVar7) goto LAB_000819f6;
  goto LAB_000819dc;
}
