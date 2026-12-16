// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 memset、driver_get_goc_dir、sprintf、driver_get_log_level、fprintf，使用字符串 "%s/rtl%x%xt_config"，并访问全局量 LAB_000343c2，根据条件分支处理。
// 名称：FUN_00033b14
// 地址：0x33b14
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00033b14(uint param_1,uint param_2)

{
  FILE *param0;
  __off_t __n;
  char *pcVar1;
  int iVar2;
  FILE *pFVar3;
  void *pvVar4;
  size_t sVar5;
  int *piVar6;
  code *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  void *pvVar10;
  uint uVar11;
  uint *param2;
  short *psVar12;
  undefined1 *puVar13;
  char local_284 [20];
  stat sStack_270;
  char acStack_218 [252];
  char acStack_11c [252];

  memset(acStack_11c,0,0xfa);
  pcVar1 = (char *)driver_get_goc_dir();
  sprintf(acStack_11c,"%s/rtl%x%xt_config",pcVar1,param_1,param_2);
  iVar2 = driver_get_log_level();
  if (0 < iVar2) {
    fprintf(stderr,"[GOC-E] conig_file_name:%s%s",acStack_11c,"\n");
  }
  iVar2 = access(acStack_11c,0);
  if (iVar2 != 0) goto LAB_000343c2;
  iVar2 = driver_get_log_level();
  if (0 < iVar2) {
    fprintf(stderr,"[GOC-E] find config1 %s%s",acStack_11c,"\n");
  }
  iVar2 = __xstat(3,acStack_11c,&sStack_270);
  __n = sStack_270.st_size;
  if ((iVar2 < 0) || (sStack_270.st_size < 1)) goto LAB_000343c2;
  pFVar3 = fopen(acStack_11c,"rb+");
  if (pFVar3 == (FILE *)0x0) {
    iVar2 = driver_get_log_level();
    if (iVar2 < 1) {
      return 0xffffffff;
    }
    fprintf(stderr,"[GOC-E] open %s fail%s",acStack_11c,"\n");
    return 0xffffffff;
  }
  pvVar4 = (void *)driver_CsrPmemAlloc(__n);
  sVar5 = fread(pvVar4,1,__n,pFVar3);
  if (__n != sVar5) {
    iVar2 = driver_get_log_level();
    param0 = stderr;
    if (0 < iVar2) {
      piVar6 = __errno_location();
      pcVar1 = strerror(*piVar6);
      fprintf(param0,"[GOC-E] read patch config err,%s%s",pcVar1,"\n");
    }
    driver_CsrPmemFree(pvVar4);
    fclose(pFVar3);
    return 0xfffffffe;
  }
  if (DAT_00145ba8 != (void *)0x0) {
    driver_CsrPmemFree();
  }
  DAT_00145ba8 = (void *)driver_CsrPmemAlloc(__n);
  if (DAT_00145ba8 == (void *)0x0) {
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] malloc fw fail,exit%s","\n");
    }
    driver_CsrPmemFree(pvVar4);
    fclose(pFVar3);
    return 0xfffffffd;
  }
  DAT_00145bac = __n;
  memcpy(DAT_00145ba8,pvVar4,__n);
  driver_CsrPmemFree(pvVar4);
  fclose(pFVar3);
  pvVar4 = DAT_00145ba8;
  iVar2 = memcmp(DAT_00145ba8,&CONFIG_SIGNATURE,4);
  if (iVar2 != 0) {
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] config error,signature error%s","\n");
    }
    driver_CsrPmemFree(DAT_00145ba8);
    DAT_00145ba8 = (void *)0x0;
    DAT_00145bac = 0;
    goto LAB_000343c2;
  }
  uVar11 = 0;
  pvVar10 = pvVar4;
  while (uVar11 < *(ushort *)((int)pvVar4 + 4)) {
    if (*(short *)((int)pvVar10 + 6) == 0xc) {
      param2 = (uint *)((int)pvVar10 + 9);
      goto LAB_00033d26;
    }
    uVar11 = uVar11 + *(byte *)((int)pvVar10 + 8) + 3 & 0xffff;
    pvVar10 = (void *)((int)pvVar4 + uVar11);
  }
  param2 = (uint *)0x0;
LAB_00033d26:
  if (param2 == (uint *)0x0) {
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] research error:cannot find uart_config%s","\n");
    }
  }
  else {
    iVar2 = driver_get_log_level();
    if (1 < iVar2) {
      fprintf(stdout,"[GOC-D] research uart_config:%p config:%p%s",param2,DAT_00145ba8,"\n");
    }
    *(byte *)(param2 + 3) = (byte)param2[3] & 0xfb;
    pcVar7 = (code *)driver_get_baudrate();
    if (pcVar7 == FUN_000f423e + 2) {
      uVar11 = 0x5004;
    }
    else if (FUN_000f423e + 2 < pcVar7) {
      if (pcVar7 == (code *)0x2dc6c0) {
        uVar11 = 0x8001;
      }
      else if (pcVar7 < (code *)0x2dc6c1) {
        if (pcVar7 == (code *)0x16e360) {
          uVar11 = 0x8002;
        }
        else {
          if (pcVar7 != (code *)0x1e8480) goto LAB_00033e36;
          uVar11 = 0x5002;
        }
      }
      else if (pcVar7 == (code *)0x319750) {
        uVar11 = 0x7001;
      }
      else {
        if (pcVar7 != (code *)0x3d0900) goto LAB_00033e36;
        uVar11 = 0x5001;
      }
    }
    else if (pcVar7 == (code *)&DAT_00070800) {
      uVar11 = 0x252c005;
    }
    else if (&DAT_00070800 < pcVar7) {
      if (pcVar7 == (code *)&DAT_0007a120) {
        uVar11 = 0x5008;
      }
      else {
        if (pcVar7 != (code *)&DAT_000e1000) goto LAB_00033e36;
        uVar11 = 0x6004;
      }
    }
    else if (pcVar7 == (code *)0x1c200) {
      uVar11 = 0x252c014;
    }
    else if (pcVar7 == (code *)&DAT_00038400) {
      uVar11 = 0x6010;
    }
    else {
LAB_00033e36:
      uVar11 = 0;
    }
    *param2 = uVar11;
    *(byte *)(param2 + 3) = (byte)param2[3] & 0xfc;
    iVar2 = driver_get_log_level();
    if (1 < iVar2) {
      fprintf(stdout,"[GOC-D] research protocol_h5:%d%s",(byte)param2[2] & 1,"\n");
    }
    iVar2 = driver_get_log_level();
    if (1 < iVar2) {
      uVar11 = *param2;
      if (uVar11 == 0x6010) {
        pcVar7 = (code *)&DAT_00038400;
      }
      else if (uVar11 < 0x6011) {
        if (uVar11 == 0x5004) {
          pcVar7 = FUN_000f423e + 2;
        }
        else if (uVar11 < 0x5005) {
          if (uVar11 == 0x5001) {
            pcVar7 = (code *)0x3d0900;
          }
          else if (uVar11 == 0x5002) {
            pcVar7 = (code *)0x1e8480;
          }
          else {
LAB_00033f48:
            pcVar7 = (code *)0x0;
          }
        }
        else if (uVar11 == 0x5008) {
          pcVar7 = (code *)&DAT_0007a120;
        }
        else {
          if (uVar11 != 0x6004) goto LAB_00033f48;
          pcVar7 = (code *)&DAT_000e1000;
        }
      }
      else if (uVar11 == 0x8002) {
        pcVar7 = (code *)0x16e360;
      }
      else if (uVar11 < 0x8003) {
        if (uVar11 == 0x7001) {
          pcVar7 = (code *)0x319750;
        }
        else {
          if (uVar11 != 0x8001) goto LAB_00033f48;
          pcVar7 = (code *)0x2dc6c0;
        }
      }
      else if (uVar11 == 0x252c005) {
        pcVar7 = (code *)&DAT_00070800;
      }
      else {
        if (uVar11 != 0x252c014) goto LAB_00033f48;
        pcVar7 = (code *)0x1c200;
      }
      fprintf(stdout,"[GOC-D] research baudrate:0x%x=%d%s",uVar11,(int)pcVar7,"\n");
    }
    iVar2 = driver_get_log_level();
    if (1 < iVar2) {
      fprintf(stdout,"[GOC-D] research flow_control:%d%s",((byte)param2[3] & 7) >> 2,"\n");
    }
    iVar2 = driver_get_log_level();
    if (1 < iVar2) {
      fprintf(stdout,"[GOC-D] research parity_enabled:%d%s",(byte)param2[3] & 1,"\n");
    }
    iVar2 = driver_get_log_level();
    if (1 < iVar2) {
      fprintf(stdout,"[GOC-D] research parity_even:%d%s",((byte)param2[3] & 3) >> 1,"\n");
    }
  }
  uVar11 = 0;
  pvVar4 = DAT_00145ba8;
  while (uVar11 < *(ushort *)((int)DAT_00145ba8 + 4)) {
    if (*(short *)((int)pvVar4 + 6) == 0xf4) {
      iVar2 = (int)pvVar4 + 9;
      goto LAB_00034022;
    }
    uVar11 = uVar11 + *(byte *)((int)pvVar4 + 8) + 3 & 0xffff;
    pvVar4 = (void *)((int)DAT_00145ba8 + uVar11);
  }
  iVar2 = 0;
LAB_00034022:
  if (iVar2 == 0) {
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] not find pcm if setting%s","\n");
    }
  }
  else {
    iVar8 = driver_get_log_level();
    if (0 < iVar8) {
      fprintf(stderr,"[GOC-E] get pcm from ap%s","\n");
    }
    driver_get_pcm_type(local_284);
    iVar8 = driver_get_log_level();
    if (1 < iVar8) {
      fprintf(stdout,"[GOC-D] ++++++++++++++++++++PCM FORMAT+++++++++++++++++++++++++++%s","\n");
    }
    iVar8 = driver_get_log_level();
    if (1 < iVar8) {
      fprintf(stdout,"[GOC-D] fs rising:\t%d%s",*(byte *)(iVar2 + 6) & 1,"\n");
    }
    if (local_284[0] == '\0') {
      if (local_284[1] == '\x01') {
        *(undefined1 *)(iVar2 + 3) = 0x90;
        iVar8 = driver_get_log_level();
        if (1 < iVar8) {
          fprintf(stdout,"[GOC-D] pcm 256k%s","\n");
        }
      }
      else if (local_284[1] == '\x02') {
        *(undefined1 *)(iVar2 + 3) = 0xa0;
        iVar8 = driver_get_log_level();
        if (1 < iVar8) {
          fprintf(stdout,"[GOC-D] pcm 512k%s","\n");
        }
      }
      else if (local_284[1] == '\x03') {
        *(undefined1 *)(iVar2 + 3) = 0xb0;
        iVar8 = driver_get_log_level();
        if (1 < iVar8) {
          fprintf(stdout,"[GOC-D] pcm 1024k%s","\n");
        }
      }
      if (local_284[5] == '\0') {
        *(byte *)(iVar2 + 6) = *(byte *)(iVar2 + 6) | 0x10;
        iVar8 = driver_get_log_level();
        if (1 < iVar8) {
          fprintf(stdout,"[GOC-D] pcm fs 8k%s","\n");
        }
      }
      else if (local_284[5] == '\x01') {
        *(byte *)(iVar2 + 6) = *(byte *)(iVar2 + 6) & 0xef;
        iVar8 = driver_get_log_level();
        if (1 < iVar8) {
          fprintf(stdout,"[GOC-D] pcm fs 16k%s","\n");
        }
      }
    }
    iVar8 = driver_get_log_level();
    if (1 < iVar8) {
      fprintf(stdout,"[GOC-D] pcm  rate:\t%d%s",(*(byte *)(iVar2 + 6) & 3) >> 1,"\n");
    }
    iVar8 = driver_get_log_level();
    if (1 < iVar8) {
      fprintf(stdout,"[GOC-D] drvpos:\t%d%s",(*(byte *)(iVar2 + 7) & 0xf) >> 1,"\n");
    }
    iVar8 = driver_get_log_level();
    if (1 < iVar8) {
      if ((*(byte *)(iVar2 + 6) & 0x80) == 0) {
        pcVar1 = "false";
      }
      else {
        pcVar1 = "true";
      }
      fprintf(stdout,"[GOC-D] enable_i2s_mode:%s%s",pcVar1,"\n");
    }
    iVar2 = driver_get_log_level();
    if (1 < iVar2) {
      fprintf(stdout,"[GOC-D] ----------------------------------------------------------%s","\n");
    }
  }
  iVar2 = driver_get_module();
  if ((iVar2 == 0x8206) || (iVar2 = driver_get_module(), iVar2 == 0x8207)) {
    pvVar10 = DAT_00145ba8;
    uVar11 = 0;
    pvVar4 = DAT_00145ba8;
    while (psVar12 = (short *)((int)pvVar4 + 6), uVar11 < *(ushort *)((int)pvVar10 + 4)) {
      iVar2 = driver_get_module();
      if ((iVar2 == 0x8206) || (iVar2 = driver_get_module(), iVar2 == 0x8207)) {
        if (*psVar12 == 0x30) {
          puVar13 = (undefined1 *)((int)pvVar4 + 9);
          goto LAB_000342bc;
        }
      }
      else {
        iVar2 = driver_get_module();
        if (iVar2 == 0x8205) {
          if (*psVar12 == 0x44) {
            puVar13 = (undefined1 *)((int)pvVar4 + 9);
            goto LAB_000342bc;
          }
        }
        else if (*psVar12 == 0x3c) {
          puVar13 = (undefined1 *)((int)pvVar4 + 9);
          goto LAB_000342bc;
        }
      }
      uVar11 = *(byte *)((int)pvVar4 + 8) + uVar11 + 3 & 0xffff;
      pvVar4 = (void *)((int)pvVar10 + uVar11);
    }
    puVar13 = (undefined1 *)0x0;
LAB_000342bc:
    if (puVar13 == (undefined1 *)0x0) {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] research error:cannot find btaddr config%s","\n");
      }
    }
    else {
      local_284[0] = '\0';
      local_284[1] = '\0';
      local_284[2] = '\0';
      local_284[3] = '\0';
      local_284[4] = '\0';
      local_284[5] = '\0';
      local_284[6] = '\0';
      local_284[7] = '\0';
      local_284[8] = '\0';
      local_284[9] = '\0';
      local_284[10] = '\0';
      local_284[0xb] = '\0';
      local_284[0xc] = '\0';
      local_284[0xd] = '\0';
      local_284[0xe] = '\0';
      local_284[0xf] = '\0';
      local_284[0x10] = '\0';
      local_284[0x11] = '\0';
      local_284[0x12] = '\0';
      local_284[0x13] = '\0';
      iVar2 = get_enc_pwdtype();
      if (((((iVar2 == 0xb7) || (iVar2 = driver_get_module(), iVar2 == 0x8207)) ||
           (iVar2 = get_enc_pwdtype(), iVar2 == 0xb4)) ||
          ((iVar2 = get_enc_pwdtype(), iVar2 == 0xb5 || (iVar2 = get_enc_pwdtype(), iVar2 == 0xb1)))
          ) || (iVar2 = get_enc_pwdtype(), iVar2 == 0xa0)) {
        puVar9 = (undefined4 *)get_server_addr();
        *puVar13 = *(undefined1 *)((int)puVar9 + 5);
        puVar13[1] = *(undefined1 *)(puVar9 + 1);
        puVar13[2] = *(undefined1 *)((int)puVar9 + 3);
        puVar13[3] = *(undefined1 *)((int)puVar9 + 2);
        puVar13[4] = *(undefined1 *)((int)puVar9 + 1);
        puVar13[5] = *(undefined1 *)puVar9;
        for (iVar2 = 0; iVar2 < 6; iVar2 = iVar2 + 1) {
          sprintf(local_284 + iVar2 * 2,"%02X",(uint)(byte)puVar13[iVar2]);
        }
      }
      else {
        puVar9 = (undefined4 *)pwd_513b_pwd5_get_addr();
        for (iVar2 = 0; iVar2 < 6; iVar2 = iVar2 + 1) {
          puVar13[iVar2] = *(undefined1 *)((int)puVar9 + (5 - iVar2));
          sprintf(local_284 + iVar2 * 2,"%02X");
        }
      }
      iVar2 = driver_get_log_level();
      if (1 < iVar2) {
        fprintf(stdout,"[GOC-D] research addr:%s%s",local_284,"\n");
      }
      DAT_00145ba0 = *puVar9;
      DAT_00145ba4 = *(undefined2 *)(puVar9 + 1);
    }
  }
LAB_000343c2:
  print_hex("config:",DAT_00145ba8,DAT_00145bac);
  memset(acStack_218,0,0xfa);
  pcVar1 = (char *)driver_get_goc_dir();
  sprintf(acStack_218,"%s/rtl%x%xt_fw",pcVar1,param_1,param_2);
  iVar2 = driver_get_log_level();
  if (0 < iVar2) {
    fprintf(stderr,"[GOC-E] file_name:%s%s",acStack_218,"\n");
  }
  iVar2 = access(acStack_218,0);
  if (iVar2 != 0) {
    return 1;
  }
  iVar2 = driver_get_log_level();
  if (0 < iVar2) {
    fprintf(stderr,"[GOC-E] research find fw %s%s",acStack_218,"\n");
  }
  iVar2 = __xstat(3,acStack_218,&sStack_270);
  if ((-1 < iVar2) && (0 < sStack_270.st_size)) {
    pFVar3 = fopen(acStack_218,"rb+");
    if (pFVar3 == (FILE *)0x0) {
      iVar2 = driver_get_log_level();
      if (iVar2 < 1) {
        return 0xffffffff;
      }
      fprintf(stderr,"[GOC-E] open %s fail%s",acStack_218,"\n");
      return 0xffffffff;
    }
    pvVar4 = (void *)driver_CsrPmemAlloc(sStack_270.st_size);
    sVar5 = fread(pvVar4,1,sStack_270.st_size,pFVar3);
    if (sStack_270.st_size != sVar5) {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] read patch err%s","\n");
      }
      driver_CsrPmemFree(pvVar4);
      fclose(pFVar3);
      return 0xfffffffe;
    }
    if (DAT_00145bb0 != (void *)0x0) {
      driver_CsrPmemFree();
    }
    DAT_00145bb0 = (void *)driver_CsrPmemAlloc(sStack_270.st_size);
    if (DAT_00145bb0 == (void *)0x0) {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] malloc fw fail,exit%s","\n");
      }
      driver_CsrPmemFree(pvVar4);
      fclose(pFVar3);
      return 0xfffffffd;
    }
    DAT_00145bb4 = sStack_270.st_size;
    memcpy(DAT_00145bb0,pvVar4,sStack_270.st_size);
    driver_CsrPmemFree(pvVar4);
    fclose(pFVar3);
  }
  return 1;
}
