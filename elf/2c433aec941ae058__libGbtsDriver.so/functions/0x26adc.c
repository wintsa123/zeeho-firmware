// 功能：实现 driver_CsrUartDrvStart：初始化、分配或创建对象并建立所需关联；调用 driver_get_log_level、fprintf、driver_get_module、bluez_open、goc_vendor_init，使用字符串 "[GOC-E] UARTDRIVER START %s,reset:%d ,instBau…"，并访问全局量 DAT_00138608，根据条件分支处理。
// 名称：driver_CsrUartDrvStart
// 地址：0x26adc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 driver_CsrUartDrvStart(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] UARTDRIVER START %s,reset:%d ,instBaud:%d,instResetBaud:%d,%s %s\n%s",
            &DAT_00138608,param_2,DAT_00138600,DAT_001385fc,"Aug  9 2022","16:17:36","");
  }
  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] mod tranport\n%s","");
  }
  if (param_2 == 0) {
    DAT_001385f8 = DAT_00138600;
  }
  else {
    DAT_001385f8 = DAT_001385fc;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8202) {
LAB_00026c5c:
    iVar1 = 2;
  }
  else if (iVar1 < 0x8203) {
    if (iVar1 < 0x800f) {
      if (iVar1 < 0x800c) {
        if (0x8008 < iVar1) {
          if (0x800a < iVar1) goto LAB_00026c7c;
          iVar1 = 4;
          goto LAB_00026c84;
        }
        if (iVar1 < 0x8007) {
          if (iVar1 == 0x8000) {
            iVar1 = 3;
            goto LAB_00026c84;
          }
          if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_00026c7c;
        }
      }
      iVar1 = 1;
    }
    else if (iVar1 == 0x8101) {
      iVar1 = 6;
    }
    else if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_00026c82;
      if (iVar1 != 0x80f1) goto LAB_00026c7c;
      iVar1 = 6;
    }
    else if (iVar1 == 0x8103) {
      iVar1 = 8;
    }
    else {
      if (0x8102 < iVar1) {
        if (iVar1 == 0x8201) goto LAB_00026c64;
        goto LAB_00026c7c;
      }
      iVar1 = 7;
    }
  }
  else {
    if (iVar1 < 0x8413) {
      if (iVar1 < 0x8410) {
        if (iVar1 < 0x8208) {
          if ((iVar1 < 0x8206) && (iVar1 != 0x8204)) {
            if (iVar1 < 0x8205) {
LAB_00026c58:
              iVar1 = 3;
            }
            else {
LAB_00026c64:
              iVar1 = 2;
            }
            goto LAB_00026c84;
          }
          goto LAB_00026c5c;
        }
        uVar2 = iVar1 - 0x8301;
joined_r0x00026c36:
        if (2 < uVar2) {
LAB_00026c7c:
          iVar1 = -1;
          goto LAB_00026c84;
        }
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar2 = iVar1 - 0x8414;
        goto joined_r0x00026c36;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_00026c58;
        if (iVar1 != 0x8601) goto LAB_00026c7c;
      }
    }
LAB_00026c82:
    iVar1 = 5;
  }
LAB_00026c84:
  if (iVar1 == 8) {
    iVar1 = bluez_open();
  }
  else {
    iVar1 = driver_get_module();
    if (iVar1 == 0x8303) {
      DAT_00135ec0 = 0;
      DAT_00138688 = 0;
      DAT_001362c8 = 0;
      DAT_00135ebc = 1;
      goc_vendor_init();
      return 1;
    }
    iVar1 = driver_get_module();
    if (iVar1 == 0x8202) {
LAB_00026dae:
      iVar1 = 2;
    }
    else if (iVar1 < 0x8203) {
      if (iVar1 < 0x800f) {
        if (iVar1 < 0x800c) {
          if (0x8008 < iVar1) {
            if (0x800a < iVar1) goto LAB_00026dce;
            iVar1 = 4;
            goto LAB_00026dd6;
          }
          if (iVar1 < 0x8007) {
            if (iVar1 == 0x8000) {
              iVar1 = 3;
              goto LAB_00026dd6;
            }
            if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_00026dce;
          }
        }
        iVar1 = 1;
      }
      else if (iVar1 == 0x8101) {
        iVar1 = 6;
      }
      else if (iVar1 < 0x8102) {
        if (iVar1 == 0x800f) goto LAB_00026dd4;
        if (iVar1 != 0x80f1) goto LAB_00026dce;
        iVar1 = 6;
      }
      else if (iVar1 == 0x8103) {
        iVar1 = 8;
      }
      else {
        if (0x8102 < iVar1) {
          if (iVar1 == 0x8201) goto LAB_00026db6;
          goto LAB_00026dce;
        }
        iVar1 = 7;
      }
    }
    else {
      if (iVar1 < 0x8413) {
        if (iVar1 < 0x8410) {
          if (iVar1 < 0x8208) {
            if ((iVar1 < 0x8206) && (iVar1 != 0x8204)) {
              if (iVar1 < 0x8205) {
LAB_00026daa:
                iVar1 = 3;
              }
              else {
LAB_00026db6:
                iVar1 = 2;
              }
              goto LAB_00026dd6;
            }
            goto LAB_00026dae;
          }
          uVar2 = iVar1 - 0x8301;
joined_r0x00026d88:
          if (2 < uVar2) {
LAB_00026dce:
            iVar1 = -1;
            goto LAB_00026dd6;
          }
        }
      }
      else if (iVar1 != 0x8501) {
        if (iVar1 < 0x8502) {
          uVar2 = iVar1 - 0x8414;
          goto joined_r0x00026d88;
        }
        if (iVar1 != 0x8701) {
          if (iVar1 == 0x8702) goto LAB_00026daa;
          if (iVar1 != 0x8601) goto LAB_00026dce;
        }
      }
LAB_00026dd4:
      iVar1 = 5;
    }
LAB_00026dd6:
    if (iVar1 == 6) {
      iVar1 = bt_vendor_open();
    }
    else {
      iVar1 = driver_get_module();
      if (iVar1 == 0x8202) {
LAB_00026ecc:
        iVar1 = 2;
      }
      else if (iVar1 < 0x8203) {
        if (iVar1 < 0x800f) {
          if (iVar1 < 0x800c) {
            if (0x8008 < iVar1) {
              if (0x800a < iVar1) goto LAB_00026eec;
              iVar1 = 4;
              goto LAB_00026ef4;
            }
            if (iVar1 < 0x8007) {
              if (iVar1 == 0x8000) {
                iVar1 = 3;
                goto LAB_00026ef4;
              }
              if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_00026eec;
            }
          }
          iVar1 = 1;
        }
        else if (iVar1 == 0x8101) {
          iVar1 = 6;
        }
        else if (iVar1 < 0x8102) {
          if (iVar1 == 0x800f) goto LAB_00026ef2;
          if (iVar1 != 0x80f1) goto LAB_00026eec;
          iVar1 = 6;
        }
        else if (iVar1 == 0x8103) {
          iVar1 = 8;
        }
        else {
          if (0x8102 < iVar1) {
            if (iVar1 == 0x8201) goto LAB_00026ed4;
            goto LAB_00026eec;
          }
          iVar1 = 7;
        }
      }
      else {
        if (iVar1 < 0x8413) {
          if (iVar1 < 0x8410) {
            if (iVar1 < 0x8208) {
              if ((iVar1 < 0x8206) && (iVar1 != 0x8204)) {
                if (iVar1 < 0x8205) {
LAB_00026ec8:
                  iVar1 = 3;
                }
                else {
LAB_00026ed4:
                  iVar1 = 2;
                }
                goto LAB_00026ef4;
              }
              goto LAB_00026ecc;
            }
            uVar2 = iVar1 - 0x8301;
joined_r0x00026ea6:
            if (2 < uVar2) {
LAB_00026eec:
              iVar1 = -1;
              goto LAB_00026ef4;
            }
          }
        }
        else if (iVar1 != 0x8501) {
          if (iVar1 < 0x8502) {
            uVar2 = iVar1 - 0x8414;
            goto joined_r0x00026ea6;
          }
          if (iVar1 != 0x8701) {
            if (iVar1 == 0x8702) goto LAB_00026ec8;
            if (iVar1 != 0x8601) goto LAB_00026eec;
          }
        }
LAB_00026ef2:
        iVar1 = 5;
      }
LAB_00026ef4:
      if (iVar1 == 7) {
        bt_vendor_open_mct();
        DAT_00135ebc = 1;
        return 1;
      }
      iVar1 = driver_get_module();
      if (iVar1 == 0x8202) {
LAB_00026ff4:
        iVar1 = 2;
      }
      else if (iVar1 < 0x8203) {
        if (iVar1 < 0x800f) {
          if (iVar1 < 0x800c) {
            if (0x8008 < iVar1) {
              if (0x800a < iVar1) goto LAB_00027014;
              iVar1 = 4;
              goto LAB_0002701c;
            }
            if (iVar1 < 0x8007) {
              if (iVar1 == 0x8000) {
                iVar1 = 3;
                goto LAB_0002701c;
              }
              if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_00027014;
            }
          }
          iVar1 = 1;
        }
        else if (iVar1 == 0x8101) {
          iVar1 = 6;
        }
        else if (iVar1 < 0x8102) {
          if (iVar1 == 0x800f) goto LAB_0002701a;
          if (iVar1 != 0x80f1) goto LAB_00027014;
          iVar1 = 6;
        }
        else if (iVar1 == 0x8103) {
          iVar1 = 8;
        }
        else {
          if (0x8102 < iVar1) {
            if (iVar1 == 0x8201) goto LAB_00026ffc;
            goto LAB_00027014;
          }
          iVar1 = 7;
        }
      }
      else {
        if (iVar1 < 0x8413) {
          if (iVar1 < 0x8410) {
            if (iVar1 < 0x8208) {
              if ((iVar1 < 0x8206) && (iVar1 != 0x8204)) {
                if (iVar1 < 0x8205) {
LAB_00026ff0:
                  iVar1 = 3;
                }
                else {
LAB_00026ffc:
                  iVar1 = 2;
                }
                goto LAB_0002701c;
              }
              goto LAB_00026ff4;
            }
            uVar2 = iVar1 - 0x8301;
joined_r0x00026fce:
            if (2 < uVar2) {
LAB_00027014:
              iVar1 = -1;
              goto LAB_0002701c;
            }
          }
        }
        else if (iVar1 != 0x8501) {
          if (iVar1 < 0x8502) {
            uVar2 = iVar1 - 0x8414;
            goto joined_r0x00026fce;
          }
          if (iVar1 != 0x8701) {
            if (iVar1 == 0x8702) goto LAB_00026ff0;
            if (iVar1 != 0x8601) goto LAB_00027014;
          }
        }
LAB_0002701a:
        iVar1 = 5;
      }
LAB_0002701c:
      if (iVar1 == 4) {
        iVar1 = mtk();
        if (iVar1 < 0) {
          iVar4 = driver_get_log_level();
          if (0 < iVar4) {
            fprintf(stderr,"[GOC-E] open mtk fd err :%d%s",iVar1,"\n");
          }
          sleep(3);
          iVar1 = driver_get_log_level();
          if (0 < iVar1) {
            fprintf(stderr,"[GOC-E] mtk start faile gocsdk reset%s","\n");
          }
                    /* WARNING: Subroutine does not return */
          exit(0);
        }
      }
      else {
        first_shutdown(&DAT_00138608);
        fd_clear();
        iVar1 = open(&DAT_00138608,0x102);
        if (iVar1 == -1) {
          do {
            iVar1 = driver_get_log_level();
            if (0 < iVar1) {
              fprintf(stderr,"[GOC-E] open serial err%s","\n");
            }
            sleep(5);
          } while( true );
        }
        iVar4 = driver_get_module();
        if (iVar4 < 0x8208) {
          if (iVar4 < 0x8201) {
            if (iVar4 < 0x800b) {
              if (iVar4 < 0x8009) {
                if (iVar4 < 0x8000) goto LAB_000271b8;
                if (iVar4 < 0x8003) {
LAB_00027188:
                  iVar4 = 1;
                }
                else {
                  if (iVar4 < 0x8007) goto LAB_000271b8;
LAB_0002718c:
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
              if (iVar4 == 0x800c) goto LAB_00027188;
              if (iVar4 != 0x800d) goto LAB_000271b8;
              iVar4 = 2;
            }
            else if (iVar4 == 0x80f1) {
              iVar4 = 7;
            }
            else {
              if (iVar4 != 0x8102) {
                if (iVar4 == 0x800f) goto LAB_0002718c;
                goto LAB_000271b8;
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
                goto LAB_000271be;
              }
              if (iVar4 - 0x8410U < 3) goto LAB_0002719c;
            }
LAB_000271b8:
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
            if (iVar4 == 0x8501) goto LAB_00027188;
            goto LAB_000271b8;
          }
LAB_0002719c:
          iVar4 = 5;
        }
        else {
          if (1 < iVar4 - 0x8701U) goto LAB_000271b8;
          iVar4 = 10;
        }
LAB_000271be:
        if (iVar4 == 6) {
          iVar1 = open(&DAT_00138608,0x102);
          if (iVar1 == -1) {
            iVar1 = driver_get_log_level();
            if (0 < iVar1) {
              fprintf(stderr,"[GOC-E] driver_UartDrvStart: device open failed%s","\n");
            }
            driver_CsrSchedStop();
            return 0;
          }
        }
        else {
          iVar4 = driver_get_module();
          if (iVar4 < 0x8208) {
            if (iVar4 < 0x8201) {
              if (iVar4 < 0x800b) {
                if (iVar4 < 0x8009) {
                  if (iVar4 < 0x8000) goto LAB_000272f8;
                  if (iVar4 < 0x8003) {
LAB_000272c8:
                    iVar4 = 1;
                  }
                  else {
                    if (iVar4 < 0x8007) goto LAB_000272f8;
LAB_000272cc:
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
                if (iVar4 == 0x800c) goto LAB_000272c8;
                if (iVar4 != 0x800d) goto LAB_000272f8;
                iVar4 = 2;
              }
              else if (iVar4 == 0x80f1) {
                iVar4 = 7;
              }
              else {
                if (iVar4 != 0x8102) {
                  if (iVar4 == 0x800f) goto LAB_000272cc;
                  goto LAB_000272f8;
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
                  goto LAB_000272fe;
                }
                if (iVar4 - 0x8410U < 3) goto LAB_000272dc;
              }
LAB_000272f8:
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
              if (iVar4 == 0x8501) goto LAB_000272c8;
              goto LAB_000272f8;
            }
LAB_000272dc:
            iVar4 = 5;
          }
          else {
            if (1 < iVar4 - 0x8701U) goto LAB_000272f8;
            iVar4 = 10;
          }
LAB_000272fe:
          if (iVar4 == 5) {
            usleep(150000);
            close(iVar1);
            usleep(150000);
            iVar1 = open(&DAT_00138608,0x102);
            if (iVar1 == -1) {
              iVar1 = driver_get_log_level();
              if (0 < iVar1) {
                fprintf(stderr,"[GOC-E] driver_UartDrvStart: device open failed%s","\n");
              }
              driver_CsrSchedStop();
              return 0;
            }
          }
          else {
            iVar4 = driver_get_module();
            if (iVar4 == 0x8201) {
              iVar4 = driver_get_log_level();
              if (1 < iVar4) {
                fprintf(stdout,"[GOC-D] |re open uart%s","\n");
              }
              usleep(150000);
              close(iVar1);
              usleep(150000);
              iVar1 = open(&DAT_00138608,0x102);
              if (iVar1 == -1) {
                iVar1 = driver_get_log_level();
                if (0 < iVar1) {
                  fprintf(stderr,"[GOC-E] driver_UartDrvStart: device open failed%s","\n");
                }
                driver_CsrSchedStop();
                return 0;
              }
            }
          }
        }
        iVar4 = driver_get_log_level();
        if (1 < iVar4) {
          fprintf(stdout,"[GOC-D] curBaud:%d%s",DAT_001385f8,"\n");
        }
        iVar4 = DAT_001385f8;
        iVar3 = FUN_00025890(DAT_001385f8);
        if (iVar3 == 0) {
          fprintf(stderr,"driver_UartDrvStart: unsupported baud rate: %d\n",iVar4);
          return 0;
        }
        iVar4 = driver_get_log_level();
        if (1 < iVar4) {
          fprintf(stdout,"[GOC-D] open %s %d bps%s",&DAT_00138608,DAT_001385f8,"\n");
        }
        iVar4 = uartDeviceConfigure(iVar1,iVar3);
        if (iVar4 == 0) {
          fwrite("driver_UartDrvStart: device configuration failed\n",1,0x31,stderr);
          return 0;
        }
      }
    }
  }
  iVar4 = pipe(&DAT_0013868c);
  if (iVar4 != 0) {
    iVar4 = driver_get_log_level();
    if (0 < iVar4) {
      fprintf(stderr,"[GOC-E] driver_UartDrvStart: create control pipe failed%s","\n");
    }
    close(iVar1);
    return 0;
  }
  tcflush(iVar1,2);
  DAT_00131320 = 1;
  DAT_00131324 = DAT_0013868c;
  DAT_00131328 = 1;
  DAT_00138694 = DAT_00138690;
  DAT_00135ec0 = 0;
  DAT_00138688 = 0;
  DAT_001362c8 = 0;
  DAT_0013131c = iVar1;
  iVar4 = driver_get_module();
  if (iVar4 < 0x8208) {
    if (0x8200 < iVar4) {
      iVar4 = 3;
      goto LAB_000275c2;
    }
    if (iVar4 < 0x800b) {
      if (0x8008 < iVar4) {
        iVar4 = 4;
        goto LAB_000275c2;
      }
      if (0x7fff < iVar4) {
        if (iVar4 < 0x8003) {
LAB_0002758c:
          iVar4 = 1;
          goto LAB_000275c2;
        }
        if (0x8006 < iVar4) {
LAB_00027590:
          iVar4 = 2;
          goto LAB_000275c2;
        }
      }
    }
    else {
      if (iVar4 == 0x800e) {
        iVar4 = 2;
        goto LAB_000275c2;
      }
      if (iVar4 < 0x800f) {
        if (iVar4 == 0x800c) goto LAB_0002758c;
        if (iVar4 == 0x800d) {
          iVar4 = 2;
          goto LAB_000275c2;
        }
      }
      else {
        if (iVar4 == 0x80f1) {
          iVar4 = 7;
          goto LAB_000275c2;
        }
        if (iVar4 == 0x8102) {
          iVar4 = 8;
          goto LAB_000275c2;
        }
        if (iVar4 == 0x800f) goto LAB_00027590;
      }
    }
  }
  else if (iVar4 < 0x8416) {
    if (0x8413 < iVar4) {
      iVar4 = 5;
      goto LAB_000275c2;
    }
    if (0x8300 < iVar4) {
      if (iVar4 < 0x8304) {
        iVar4 = 6;
        goto LAB_000275c2;
      }
      if (iVar4 - 0x8410U < 3) goto LAB_000275a0;
    }
  }
  else {
    if (iVar4 == 0x8601) {
      iVar4 = 9;
      goto LAB_000275c2;
    }
    if (iVar4 < 0x8602) {
      if (iVar4 == 0x8416) {
LAB_000275a0:
        iVar4 = 5;
        goto LAB_000275c2;
      }
      if (iVar4 == 0x8501) goto LAB_0002758c;
    }
    else if (iVar4 - 0x8701U < 2) {
      iVar4 = 10;
      goto LAB_000275c2;
    }
  }
  iVar4 = 0;
LAB_000275c2:
  if (iVar4 == 6) {
    ClockOperation(iVar1,0x544d);
  }
  iVar4 = pthread_create(&DAT_00138698,(pthread_attr_t *)0x0,(__start_routine *)0x25b61,(void *)0x0)
  ;
  if (iVar4 == 0) {
    uVar5 = 1;
    DAT_00135ebc = 1;
  }
  else {
    iVar4 = driver_get_log_level();
    if (0 < iVar4) {
      fprintf(stderr,"[GOC-E] GocUartDrvStart: pthread_create failed%s","\n");
    }
    close(DAT_0013868c);
    close(DAT_00138690);
    close(iVar1);
    uVar5 = 0;
  }
  return uVar5;
}
