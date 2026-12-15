// 功能：实现 driver_CsrUartDrvStop：清理、释放相关资源或注销对象；调用 driver_get_log_level、fprintf、driver_get_module、driver_bt_vendor_mct_stop、write，使用字符串 "[GOC-E] UARTDRIVER STOP start:%d %s"，并访问全局量 DAT_00135ebc，根据条件分支处理。
// 名称：driver_CsrUartDrvStop
// 地址：0x27d90
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 driver_CsrUartDrvStop(void)

{
  int iVar1;
  uint uVar2;
  ssize_t sVar3;
  undefined1 local_15;
  void *apvStack_14 [2];

  local_15 = 1;
  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] UARTDRIVER STOP start:%d\n%s",(uint)DAT_00135ebc,"");
  }
  if (DAT_00135ebc == 0) {
    return 1;
  }
  DAT_00135ebc = 0;
  iVar1 = driver_get_module();
  if (iVar1 == 0x8202) {
LAB_00027ec2:
    iVar1 = 2;
    goto LAB_00027eea;
  }
  if (0x8202 < iVar1) {
    if (iVar1 < 0x8413) {
      if (iVar1 < 0x8410) {
        if (iVar1 < 0x8208) {
          if ((iVar1 < 0x8206) && (iVar1 != 0x8204)) {
            if (0x8204 < iVar1) {
LAB_00027eca:
              iVar1 = 2;
              goto LAB_00027eea;
            }
LAB_00027ebe:
            iVar1 = 3;
            goto LAB_00027eea;
          }
          goto LAB_00027ec2;
        }
        uVar2 = iVar1 - 0x8301;
joined_r0x00027e9c:
        if (2 < uVar2) goto LAB_00027ee2;
      }
    }
    else if (iVar1 != 0x8501) {
      if (iVar1 < 0x8502) {
        uVar2 = iVar1 - 0x8414;
        goto joined_r0x00027e9c;
      }
      if (iVar1 != 0x8701) {
        if (iVar1 == 0x8702) goto LAB_00027ebe;
        if (iVar1 != 0x8601) goto LAB_00027ee2;
      }
    }
LAB_00027ee8:
    iVar1 = 5;
    goto LAB_00027eea;
  }
  if (iVar1 < 0x800f) {
    if (iVar1 < 0x800c) {
      if (0x8008 < iVar1) {
        if (iVar1 < 0x800b) {
          iVar1 = 4;
          goto LAB_00027eea;
        }
        goto LAB_00027ee2;
      }
      if (iVar1 < 0x8007) {
        if (iVar1 == 0x8000) {
          iVar1 = 3;
          goto LAB_00027eea;
        }
        if ((iVar1 < 0x8000) || (0x8002 < iVar1)) goto LAB_00027ee2;
      }
    }
    iVar1 = 1;
  }
  else {
    if (iVar1 == 0x8101) {
      iVar1 = 6;
      goto LAB_00027eea;
    }
    if (iVar1 < 0x8102) {
      if (iVar1 == 0x800f) goto LAB_00027ee8;
      if (iVar1 == 0x80f1) {
        iVar1 = 6;
        goto LAB_00027eea;
      }
    }
    else {
      if (iVar1 == 0x8103) {
        iVar1 = 8;
        goto LAB_00027eea;
      }
      if (iVar1 < 0x8103) {
        iVar1 = 7;
        goto LAB_00027eea;
      }
      if (iVar1 == 0x8201) goto LAB_00027eca;
    }
LAB_00027ee2:
    iVar1 = -1;
  }
LAB_00027eea:
  if (iVar1 == 7) {
    driver_bt_vendor_mct_stop();
  }
  else {
    sVar3 = write(DAT_00138694,&local_15,1);
    if (sVar3 != 1) {
      iVar1 = driver_get_log_level();
      if (iVar1 < 1) {
        return 0;
      }
      fprintf(stderr,"[GOC-E] GocUartDrvStop: could not signal stop%s","\n");
      return 0;
    }
    iVar1 = driver_get_log_level();
    if (0 < iVar1) {
      fprintf(stderr,"[GOC-E] STOPPING THREAD\n%s","");
    }
    iVar1 = pthread_join(DAT_00138698,apvStack_14);
    if (iVar1 == 0) {
      iVar1 = driver_get_log_level();
      if (0 < iVar1) {
        fprintf(stderr,"[GOC-E] THREAD STOPPED\n%s","");
      }
    }
    else {
      iVar1 = driver_get_log_level();
      if (0 < iVar1) {
        fprintf(stderr,"[GOC-E] GocUartDrvStop: worker thread join error%s","\n");
      }
    }
    close(DAT_0013131c);
    close(DAT_00131324);
    close(DAT_00138694);
    DAT_0013131c = -1;
  }
  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf(stderr,"[GOC-E] UARTDRIVER STOP OVER\n%s","");
  }
  return 1;
}
