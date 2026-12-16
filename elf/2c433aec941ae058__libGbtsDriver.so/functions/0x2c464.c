// 功能：处理 HciEvtBrcm 事件。
// 名称：onHciEvtBrcm
// 地址：0x2c464
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void onHciEvtBrcm(byte *param_1)

{
  short sVar1;
  FILE *param0;
  int iVar2;
  size_t sVar3;
  uint local_40;
  undefined2 local_3c;
  char local_38 [16];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;

  if ((DAT_00143ba8 != '\0') && (patch_done == 0)) {
    if (*param_1 == 0xe) {
      if (param_1[5] == 0) {
        if (DAT_001313c4 == -1) {
          if (*(short *)(param_1 + 3) == 0x1001) {
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E] lmp_ver:%d lmp_subversion:%x\n%s",(uint)param_1[9],
                      (uint)*(ushort *)(param_1 + 0xc),"");
            }
            DAT_001313c4 = -8;
            FUN_0002b58c();
          }
          else {
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E] patch error:wait for %04x,received:%04x\n%s",0x1001,
                      (uint)*(ushort *)(param_1 + 3),"");
            }
          }
        }
        else if (DAT_001313c4 == -8) {
          iVar2 = driver_get_log_level();
          if (0 < iVar2) {
            fprintf(stderr,"[GOC-E] Read local dev:%s%s",(char *)(param_1 + 6),"\n");
          }
          rechange_firmware(param_1 + 6);
          DAT_001313c4 = -2;
          FUN_0002b58c();
        }
        else if (DAT_001313c4 == -2) {
          if (*(short *)(param_1 + 3) == -1000) {
            iVar2 = driver_get_log_level();
            param0 = stdout;
            if (1 < iVar2) {
              iVar2 = driver_get_baudrate();
              fprintf(param0,"[GOC-D] set baudrate to %d succeed,update baudrate%s",iVar2,"\n");
            }
            driver_get_baudrate();
            driver_change_baudrate();
            usleep(100000);
            if (DAT_00143bb0 == '\0') {
              DAT_001313c4 = -3;
            }
            else if (DAT_001313c9 == '\x03') {
              DAT_001313c4 = -4;
            }
            else {
              DAT_001313c4 = -5;
            }
            FUN_0002b58c();
          }
          else {
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E] patch error:wait for %04x,received:%04x\n%s",0xfc18,
                      (uint)*(ushort *)(param_1 + 3),"");
            }
          }
        }
        else if (DAT_001313c4 == -3) {
          if (*(short *)(param_1 + 3) == -0x3d2) {
            usleep(100000);
            DAT_001313c4 = 0;
            FUN_0002b58c();
          }
          else {
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E] patch error:wait for %04x,received:%04x\n%s",0xfc2e,
                      (uint)*(ushort *)(param_1 + 3),"");
            }
          }
        }
        else if (DAT_001313c4 == -4) {
          if (*(short *)(param_1 + 3) == -0x393) {
            iVar2 = driver_get_module();
            if (iVar2 == 0x8416) {
              iVar2 = driver_get_log_level();
              if (0 < iVar2) {
                fprintf(stderr,"[GOC-E] after i2s bcm not set addr%s","\n");
              }
              DAT_001313c4 = -10;
              FUN_0002b58c();
            }
            else {
              iVar2 = driver_get_module();
              if (((iVar2 == 0x8411) || (iVar2 = driver_get_module(), iVar2 == 0x8414)) ||
                 (iVar2 = driver_get_module(), iVar2 == 0x8417)) {
                iVar2 = driver_get_log_level();
                if (0 < iVar2) {
                  fprintf(stderr,"[GOC-E] I2S get opt addr%s","\n");
                }
                usleep(500000);
                DAT_001313c4 = -9;
                FUN_0002b58c();
              }
              else {
                iVar2 = driver_get_log_level();
                if (0 < iVar2) {
                  fprintf(stderr,"[GOC-E] after else i2s bcm not set addr%s","\n");
                }
                DAT_001313c4 = -10;
                FUN_0002b58c();
              }
            }
          }
          else {
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E] patch error:wait for %04x,received:%04x\n%s",0xfc6d,
                      (uint)*(ushort *)(param_1 + 3),"");
            }
          }
        }
        else if (DAT_001313c4 == -5) {
          if (*(short *)(param_1 + 3) == -0x3e4) {
            iVar2 = driver_get_module();
            if (iVar2 == 0x8416) {
              iVar2 = driver_get_log_level();
              if (0 < iVar2) {
                fprintf(stderr,"[GOC-E] after sco bcm not set addr%s","\n");
              }
              DAT_001313c4 = -10;
              FUN_0002b58c();
            }
            else {
              iVar2 = driver_get_module();
              if (((iVar2 == 0x8411) || (iVar2 = driver_get_module(), iVar2 == 0x8414)) ||
                 (iVar2 = driver_get_module(), iVar2 == 0x8417)) {
                iVar2 = driver_get_log_level();
                if (0 < iVar2) {
                  fprintf(stderr,"[GOC-E] SCO get opt addr%s","\n");
                }
                DAT_001313c4 = -9;
                FUN_0002b58c();
              }
              else {
                iVar2 = driver_get_module();
                if (iVar2 == 0x8415) {
                  iVar2 = driver_get_log_level();
                  if (0 < iVar2) {
                    fprintf(stderr,"[GOC-E] after sco config set iis%s","\n");
                  }
                  DAT_001313c4 = -4;
                  FUN_0002b58c();
                }
                else {
                  iVar2 = driver_get_log_level();
                  if (0 < iVar2) {
                    fprintf(stderr,"[GOC-E] after sco else bcm not set addr%s","\n");
                  }
                  DAT_001313c4 = -10;
                  FUN_0002b58c();
                }
              }
            }
          }
          else {
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E] patch error:wait for %04x,received:%04x\n%s",0xfc1c,
                      (uint)*(ushort *)(param_1 + 3),"");
            }
          }
        }
        else if (DAT_001313c4 == -0xb) {
          local_28 = 0;
          local_24 = 0;
          local_20 = 0;
          local_1c = local_1c & 0xffffff00;
          for (iVar2 = 0; iVar2 < 6; iVar2 = iVar2 + 1) {
            sVar3 = strlen((char *)&local_28);
            sprintf((char *)((int)&local_28 + sVar3),"%02x",(uint)param_1[0xb - iVar2]);
          }
          if (check_type != 0xfe) {
            iVar2 = is_goodocom_dev(&local_28,0);
            if (iVar2 == 0) {
              iVar2 = transport_start_inter_auth(0xa1);
              if (iVar2 == 0x1a) {
                iVar2 = driver_get_log_level();
                if (0 < iVar2) {
                  fprintf(stderr,"[GOC-E] suc1%s","\n");
                }
                DAT_00143bb1 = '\x01';
              }
              else {
                iVar2 = driver_get_log_level();
                if (0 < iVar2) {
                  fprintf(stderr,"[GOC-E] fail4%s","\n");
                }
                iVar2 = driver_get_module();
                if (iVar2 != 0x8415) {
                  do {
                    usleep(200000);
                  } while( true );
                }
                iVar2 = driver_get_log_level();
                if (0 < iVar2) {
                  fprintf(stderr,"[GOC-E] other dev test%s","\n");
                }
                g_set_same_addr = '\x01';
              }
            }
            else {
              iVar2 = driver_get_log_level();
              if (0 < iVar2) {
                fprintf(stderr,"[GOC-E] hci get ok%s","\n");
              }
            }
          }
          if ((DAT_00143bb1 == '\x01') || (g_set_same_addr != '\0')) {
            DAT_001313c4 = -7;
            FUN_0002b58c();
          }
          else {
            if (DAT_00143ba4 != 0) {
              (**(code **)(g_profile_func + 0x78))(DAT_00143ba4,0);
              DAT_00143ba4 = 0;
            }
            patch_done = 1;
            DAT_00143ba8 = '\0';
          }
          if (DAT_00143b9c != 0) {
            driver_CsrPmemFree();
          }
          DAT_00143b9c = 0;
          DAT_00143ba0 = 0;
        }
        else if (DAT_001313c4 == -6) {
          if (*(short *)(param_1 + 3) == -0x382) {
            iVar2 = driver_get_module();
            if (iVar2 == 0x8416) {
              iVar2 = driver_get_log_level();
              if (0 < iVar2) {
                fprintf(stderr,"[GOC-E] after wbs bcm not set addr%s","\n");
              }
              DAT_001313c4 = -10;
              FUN_0002b58c();
            }
            else {
              iVar2 = driver_get_module();
              if (((iVar2 == 0x8411) || (iVar2 = driver_get_module(), iVar2 == 0x8414)) ||
                 (iVar2 = driver_get_module(), iVar2 == 0x8417)) {
                iVar2 = driver_get_log_level();
                if (0 < iVar2) {
                  fprintf(stderr,"[GOC-E] wbs get opt addr%s","\n");
                }
                usleep(500000);
                DAT_001313c4 = -9;
                FUN_0002b58c();
              }
              else {
                iVar2 = driver_get_log_level();
                if (0 < iVar2) {
                  fprintf(stderr,"[GOC-E] after eles wbs bcm not set addr%s","\n");
                }
                DAT_001313c4 = -10;
                FUN_0002b58c();
              }
            }
          }
          else {
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E] patch error:wait for %04x,received:%04x\n%s",0xfc7e,
                      (uint)*(ushort *)(param_1 + 3),"");
            }
          }
        }
        else if (DAT_001313c4 == -9) {
          local_40 = 0;
          local_3c = 0;
          local_28 = 0;
          local_24 = 0;
          local_20 = 0;
          local_1c = 0;
          iVar2 = driver_get_module();
          if ((iVar2 == 0x8414) || (iVar2 = driver_get_module(), iVar2 == 0x8417)) {
            local_38[0] = '\0';
            local_38[1] = '\0';
            local_38[2] = '\0';
            local_38[3] = '\0';
            local_38[4] = '\0';
            local_38[5] = '\0';
            local_38[6] = '\0';
            local_38[7] = '\0';
            local_38[8] = '\0';
            local_38[9] = '\0';
            local_38[10] = '\0';
            local_38[0xb] = '\0';
            local_38[0xc] = 0;
            local_40 = *(uint *)(param_1 + 10);
            local_3c = *(undefined2 *)(param_1 + 0xe);
            for (iVar2 = 0; iVar2 < 6; iVar2 = iVar2 + 1) {
              sVar3 = strlen(local_38);
              sprintf(local_38 + sVar3,"%02x",(uint)(byte)local_38[-3 - iVar2]);
            }
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E] BD read addr:%02x:%02x:%02x:%02x:%02x:%02x%s",local_40 & 0xff,
                      local_40 >> 8 & 0xff,local_40 >> 0x10 & 0xff,local_40 >> 0x18,
                      (uint)(byte)local_3c,(uint)local_3c._1_1_,"\n");
            }
            iVar2 = is_goodocom_dev(local_38,0);
            if (iVar2 == 0) {
              iVar2 = transport_start_inter_auth(0xa1);
              if (iVar2 != 0x1a) {
                iVar2 = driver_get_log_level();
                if (0 < iVar2) {
                  fprintf(stderr,"[GOC-E] fail0%s","\n");
                }
                iVar2 = driver_get_module();
                if (iVar2 != 0x8415) {
                  do {
                    usleep(200000);
                  } while( true );
                }
                iVar2 = driver_get_log_level();
                if (0 < iVar2) {
                  fprintf(stderr,"[GOC-E] other dev test%s","\n");
                }
                g_set_same_addr = 1;
                return;
              }
              iVar2 = driver_get_log_level();
              if (0 < iVar2) {
                fprintf(stderr,"[GOC-E] suc2%s","\n");
              }
              DAT_00143bb1 = '\x01';
            }
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E] BD opt get ok%s","\n");
            }
          }
          else {
            local_40 = *(uint *)(param_1 + 9);
            local_3c = *(undefined2 *)(param_1 + 0xd);
            local_28 = *(undefined4 *)(param_1 + 0xf);
            local_24 = *(undefined4 *)(param_1 + 0x13);
            local_20 = *(undefined4 *)(param_1 + 0x17);
            local_1c = *(uint *)(param_1 + 0x1b);
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E] otp read addr:%02x:%02x:%02x:%02x:%02x:%02x%s",local_40 & 0xff
                      ,local_40 >> 8 & 0xff,local_40 >> 0x10 & 0xff,local_40 >> 0x18,
                      (uint)(byte)local_3c,(uint)local_3c._1_1_,"\n");
            }
            iVar2 = is_goodocom_dev(&local_40,&local_28);
            if (iVar2 == 0) {
              iVar2 = transport_start_inter_auth(0xa1);
              if (iVar2 == 0x1a) {
                DAT_00143bb1 = '\x01';
                iVar2 = driver_get_log_level();
                if (0 < iVar2) {
                  fprintf(stderr,"[GOC-E] suc3%s","\n");
                }
              }
              else {
                iVar2 = driver_get_log_level();
                if (0 < iVar2) {
                  fprintf(stderr,"[GOC-E] fail2%s","\n");
                }
                iVar2 = driver_get_module();
                if (iVar2 != 0x8415) {
                  do {
                    usleep(200000);
                  } while( true );
                }
                iVar2 = driver_get_log_level();
                if (0 < iVar2) {
                  fprintf(stderr,"[GOC-E] other dev test%s","\n");
                }
                g_set_same_addr = '\x01';
              }
            }
            else {
              iVar2 = driver_get_log_level();
              if (0 < iVar2) {
                fprintf(stderr,"[GOC-E] opt get ok ex%s","\n");
              }
            }
          }
          local_3c = 0x20d;
          DAT_001313c4 = -7;
          FUN_0002b500(0xfc01,6,&local_40);
        }
        else if (DAT_001313c4 == -7) {
          if (*(short *)(param_1 + 3) == -0x3ff) {
            patch_done = 1;
            DAT_00143ba8 = '\0';
            if (DAT_00143b9c != 0) {
              driver_CsrPmemFree();
            }
            DAT_00143b9c = 0;
            DAT_00143ba0 = 0;
          }
          else {
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E] patch error:wait for %04x,received:%04x\n%s",0xfc01,
                      (uint)*(ushort *)(param_1 + 3),"");
            }
          }
        }
        else if (DAT_001313c4 == -10) {
          if (*(short *)(param_1 + 3) == 0x1001) {
            if (DAT_00143ba4 != 0) {
              (**(code **)(g_profile_func + 0x78))(DAT_00143ba4,0);
              DAT_00143ba4 = 0;
            }
            iVar2 = driver_get_log_level();
            if (1 < iVar2) {
              fprintf(stdout,"[GOC-D] patch done:lmp version=%04x%s",
                      (uint)*(ushort *)(param_1 + 0xc),"\n");
            }
            DAT_001313c4 = -0xb;
            FUN_0002b58c();
          }
          else {
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E] patch error:wait for %04x,received:%04x\n%s",0x1001,
                      (uint)*(ushort *)(param_1 + 3),"");
            }
          }
        }
        else {
          if (DAT_001313c4 < 0) {
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E] patch error:cur_index=%d\n%s",DAT_001313c4,"");
            }
                    /* WARNING: Subroutine does not return */
            exit(-1);
          }
          sVar1 = *(short *)(param_1 + 3);
          if (sVar1 == -0x3b4 || sVar1 == -0x3b2) {
            if (sVar1 == -0x3b2) {
              DAT_00143bb0 = '\x01';
              driver_get_init_baudrate();
              driver_change_baudrate();
              usleep(100000);
              DAT_001313c4 = -2;
              iVar2 = driver_get_log_level();
              if (1 < iVar2) {
                fprintf(stdout,"[GOC-D] patch done,change baudrate 20220801%s","\n");
              }
            }
            else {
              DAT_001313c4 = DAT_001313c4 + 1;
            }
            FUN_0002b58c();
          }
          else {
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E] patch error:received:%04x\n%s",(uint)*(ushort *)(param_1 + 3),
                      "");
            }
          }
        }
      }
      else {
        iVar2 = driver_get_log_level();
        if (0 < iVar2) {
          fprintf(stderr,"[GOC-E] patch error,received status:%02x,cmd=%04x\n%s",(uint)param_1[5],
                  (uint)*(ushort *)(param_1 + 3),"");
        }
        FUN_0002b58c();
      }
    }
    else {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] patch:error event:%x\n%s",(uint)*param_1,"");
      }
    }
  }
  return;
}
