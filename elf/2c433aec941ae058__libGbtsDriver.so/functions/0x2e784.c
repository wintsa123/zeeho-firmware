// 功能：处理 HciEvtQcom 事件。
// 名称：onHciEvtQcom
// 地址：0x2e784
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void onHciEvtQcom(byte *param_1)

{
  FILE *param0;
  int iVar1;
  size_t sVar2;
  char local_28 [20];

  if ((DAT_00143bc1 != '\0') && (patch_done == 0)) {
    if (DAT_001313cc == -6) {
      iVar1 = driver_get_log_level();
      if (0 < iVar1) {
        fprintf(stderr,"[GOC-E] Read local dev:%s%s",(char *)(param_1 + 6),"\n");
      }
      rechange_firmware_qcom(param_1 + 6);
      DAT_001313cc = -1;
      FUN_0002e294();
    }
    else if (DAT_001313cc == -3) {
      if (*param_1 == 0xe) {
        if (param_1[5] == 0) {
          if (*(short *)(param_1 + 3) == 0xc03) {
            iVar1 = driver_get_log_level();
            if (0 < iVar1) {
              fprintf(stderr,"[GOC-E] lmp_ver:%d lmp_subversion:%x\n%s",(uint)param_1[9],
                      (uint)*(ushort *)(param_1 + 0xc),"");
            }
            DAT_001313cc = -4;
            FUN_0002e294();
          }
          else {
            iVar1 = driver_get_log_level();
            if (0 < iVar1) {
              fprintf(stderr,"[GOC-E] patch error:wait for %04x,received:%04x\n%s",0xc03,
                      (uint)*(ushort *)(param_1 + 3),"");
            }
          }
        }
        else {
          iVar1 = driver_get_log_level();
          if (0 < iVar1) {
            fprintf(stderr,"[GOC-E] patch error,received status:%02x,cmd=%04x\n%s",(uint)param_1[5],
                    (uint)*(ushort *)(param_1 + 3),"");
          }
          FUN_0002e294();
        }
      }
      else {
        iVar1 = driver_get_log_level();
        if (0 < iVar1) {
          fprintf(stderr,"[GOC-E] patch:error event:%x\n%s",(uint)*param_1,"");
        }
      }
    }
    else if (DAT_001313cc == -1) {
      if (*param_1 == 0xe) {
        if (param_1[5] == 0) {
          if (*(short *)(param_1 + 3) == 0x1001) {
            iVar1 = driver_get_log_level();
            if (0 < iVar1) {
              fprintf(stderr,"[GOC-E] lmp_ver:%d lmp_subversion:%x\n%s",(uint)param_1[9],
                      (uint)*(ushort *)(param_1 + 0xc),"");
            }
            DAT_001313cc = -2;
            FUN_0002e294();
          }
          else {
            iVar1 = driver_get_log_level();
            if (0 < iVar1) {
              fprintf(stderr,"[GOC-E] patch error:wait for %04x,received:%04x\n%s",0x1001,
                      (uint)*(ushort *)(param_1 + 3),"");
            }
          }
        }
        else {
          iVar1 = driver_get_log_level();
          if (0 < iVar1) {
            fprintf(stderr,"[GOC-E] patch error,received status:%02x,cmd=%04x\n%s",(uint)param_1[5],
                    (uint)*(ushort *)(param_1 + 3),(char *)(FUN_0002ee54 + 0x2e920));
          }
          FUN_0002e294();
        }
      }
      else {
        iVar1 = driver_get_log_level();
        if (0 < iVar1) {
          fprintf(stderr,(char *)(_FUN_0002ee54 + 0x2e8f8),(uint)*param_1,"");
        }
      }
    }
    else if (DAT_001313cc == -2) {
      if (*param_1 == 0xff) {
        if (param_1[2] == 0) {
          if (param_1[3] == 4) {
            switch(param_1[4]) {
            case 0:
              break;
            case 1:
              iVar1 = driver_get_log_level();
              if (0 < iVar1) {
                fprintf(stderr,"[GOC-E] Invalid patch length passed for EDL PATCH SET REQ cmd\n%s",
                        "");
              }
              break;
            case 2:
              iVar1 = driver_get_log_level();
              if (0 < iVar1) {
                fprintf(stderr,"[GOC-E] Invalid patch version passed for EDL PATCH SET REQ cmd\n%s",
                        "");
              }
              break;
            case 3:
              iVar1 = driver_get_log_level();
              if (0 < iVar1) {
                fprintf(stderr,"[GOC-E] CRC check of patch failed!!!\n%s","");
              }
              break;
            case 4:
              iVar1 = driver_get_log_level();
              if (0 < iVar1) {
                fprintf(stderr,"[GOC-E] Invalid patch data!!!\n%s","");
              }
              break;
            default:
              iVar1 = driver_get_log_level();
              if (0 < iVar1) {
                fprintf(stderr,"[GOC-E] Undefined error (0x%x)\n%s",(uint)param_1[4],"");
              }
              break;
            case 0x10:
              iVar1 = driver_get_log_level();
              if (0 < iVar1) {
                fprintf(stderr,"[GOC-E] TLV Type Error !!!\n%s","");
              }
            }
          }
          else {
            iVar1 = driver_get_log_level();
            if (0 < iVar1) {
              fprintf(stderr,"[GOC-E] patch error:wait res type:%x get:%x\n%s",4,(uint)param_1[3],""
                     );
            }
          }
        }
        else {
          iVar1 = driver_get_log_level();
          if (0 < iVar1) {
            fprintf(stderr,"[GOC-E] patch error:wait vendor:%02X,received:%2X\n%s",0,
                    (uint)param_1[2],"");
          }
        }
      }
      else if (*param_1 == 0xe) {
        if (param_1[5] == 0) {
          if (*(short *)(param_1 + 3) == 0) {
            iVar1 = driver_get_log_level();
            param0 = stdout;
            if (1 < iVar1) {
              iVar1 = driver_get_baudrate();
              fprintf(param0,"[GOC-D] set baudrate to %d succeed%s",iVar1,"\n");
            }
            DAT_001313cc = 0;
            FUN_0002e294();
          }
          else {
            iVar1 = driver_get_log_level();
            if (0 < iVar1) {
              fprintf(stderr,"[GOC-E] patch error:set dld wait for %04x,received:%04x\n%s",0,
                      (uint)*(ushort *)(param_1 + 3),"");
            }
          }
        }
        else {
          iVar1 = driver_get_log_level();
          if (0 < iVar1) {
            fprintf(stderr,"[GOC-E] patch error:dld,cmp status:0x%X\n%s",(uint)param_1[5],"");
          }
        }
      }
      else {
        iVar1 = driver_get_log_level();
        if (0 < iVar1) {
          fprintf(stderr,"[GOC-E] patch error:set baudrate received:%04x\n%s",(uint)*param_1,"");
        }
      }
    }
    else if (DAT_001313cc == -4) {
      if (*param_1 == 0xe) {
        if (param_1[5] == 0) {
          if (*(short *)(param_1 + 3) == 0x1001) {
            if (DAT_00143bb4 != 0) {
              (**(code **)(g_profile_func + 0x78))(DAT_00143bb4,0);
              DAT_00143bb4 = 0;
            }
            iVar1 = driver_get_log_level();
            if (1 < iVar1) {
              fprintf(stdout,"[GOC-D] patch done:lmp version=%04x%s",
                      (uint)*(ushort *)(param_1 + 0xc),"\n");
            }
            DAT_001313cc = -5;
            FUN_0002e294();
          }
          else {
            iVar1 = driver_get_log_level();
            if (0 < iVar1) {
              fprintf(stderr,"[GOC-E] patch error:wait for %04x,received:%04x\n%s",0x1001,
                      (uint)*(ushort *)(param_1 + 3),"");
            }
          }
        }
        else {
          iVar1 = driver_get_log_level();
          if (0 < iVar1) {
            fprintf(stderr,"[GOC-E] patch error,received status:%02x,cmd=%04x\n%s",(uint)param_1[5],
                    (uint)*(ushort *)(param_1 + 3),"");
          }
          FUN_0002e294();
        }
      }
      else {
        iVar1 = driver_get_log_level();
        if (0 < iVar1) {
          fprintf(stderr,"[GOC-E] patch:error event:%x\n%s",(uint)*param_1,"");
        }
      }
    }
    else if (DAT_001313cc == -5) {
      local_28[0] = '\0';
      local_28[1] = '\0';
      local_28[2] = '\0';
      local_28[3] = '\0';
      local_28[4] = '\0';
      local_28[5] = '\0';
      local_28[6] = '\0';
      local_28[7] = '\0';
      local_28[8] = '\0';
      local_28[9] = '\0';
      local_28[10] = '\0';
      local_28[0xb] = '\0';
      local_28[0xc] = 0;
      for (iVar1 = 0; iVar1 < 6; iVar1 = iVar1 + 1) {
        sVar2 = strlen(local_28);
        sprintf(local_28 + sVar2,"%02x",(uint)param_1[0xb - iVar1]);
      }
      iVar1 = driver_get_log_level();
      if (0 < iVar1) {
        fprintf(stderr,"[GOC-E] hci addr:%s%s",local_28,"\n");
      }
      iVar1 = is_goodocom_dev(local_28,0);
      if (iVar1 == 0) {
        iVar1 = driver_get_log_level();
        if (0 < iVar1) {
          fprintf(stderr,"[GOC-E] into inter%s","\n");
        }
        Pwd_mcu_inter();
      }
      patch_done = 1;
      DAT_00143bc1 = '\0';
      if (DAT_00143bb8 != 0) {
        driver_CsrPmemFree();
      }
      DAT_00143bb8 = 0;
      DAT_00143bbc = 0;
    }
    else {
      if (DAT_001313cc < 0) {
        iVar1 = driver_get_log_level();
        if (0 < iVar1) {
          fprintf(stderr,"[GOC-E] patch error:cur_index=%d\n%s",DAT_001313cc,"");
        }
                    /* WARNING: Subroutine does not return */
        exit(-4);
      }
      if (*param_1 == 0xff) {
        if (param_1[2] == 0) {
          if ((param_1[4] != 0) && (iVar1 = driver_get_log_level(), 0 < iVar1)) {
            fprintf(stderr,"[GOC-E] dld error,status:%x\n%s",(uint)param_1[4],"");
          }
        }
        else {
          iVar1 = driver_get_log_level();
          if (0 < iVar1) {
            fprintf(stderr,"[GOC-E] patch error:wait vendor:%02X,received:%2X\n%s",0,
                    (uint)param_1[2],"");
          }
        }
      }
      else if (*param_1 == 0xe) {
        if (param_1[5] == 0) {
          if (*(short *)(param_1 + 3) == 0) {
            DAT_001313cc = DAT_001313cc + 1;
            FUN_0002e294();
          }
          else {
            iVar1 = driver_get_log_level();
            if (0 < iVar1) {
              fprintf(stderr,"[GOC-E] patch error:set baudrate wait for %04x,received:%04x\n%s",0,
                      (uint)*(ushort *)(param_1 + 3),"");
            }
          }
        }
        else {
          iVar1 = driver_get_log_level();
          if (0 < iVar1) {
            fprintf(stderr,"[GOC-E] patch error:set baudrate,cmp status:0x%X\n%s",(uint)param_1[5],
                    "");
          }
        }
      }
      else {
        iVar1 = driver_get_log_level();
        if (0 < iVar1) {
          fprintf(stderr,"[GOC-E] patch error:dld received:%04x\n%s",(uint)*param_1,"");
        }
      }
    }
  }
  return;
}
