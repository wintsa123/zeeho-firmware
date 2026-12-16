// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 driver_get_log_level、fprintf、FUN_00030990、CsrAbcspStartTconfTimer、CsrAbcspEvent，使用字符串 "[GOC-D] state_curious lemsgid_sync%s"，并访问全局量 LAB_00030f24，按多分支选择处理路径。
// 名称：FUN_00030de4
// 地址：0x30de4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00030de4(int param_1)

{
  uint uVar1;
  int iVar2;

  if (CsrAbcspInstanceData._4444_4_ == 1) {
    switch(param_1) {
    case 1:
      iVar2 = driver_get_log_level();
      if (1 < iVar2) {
        fprintf(stdout,"[GOC-D] state_curious lemsgid_sync%s","\n");
      }
      FUN_00030990(2);
      return;
    default:
      goto switchD_0003102a_caseD_2;
    case 3:
      iVar2 = driver_get_log_level();
      if (1 < iVar2) {
        fprintf(stdout,"[GOC-D] state_curious lemsgid_conf%s","\n");
      }
      FUN_00030990(4);
      return;
    case 4:
      goto switchD_0003102a_caseD_4;
    case 6:
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] state_curious lemsgid_tconf_timeout%s","\n");
      }
      FUN_00030990(3);
      CsrAbcspStartTconfTimer();
      return;
    }
  }
  if (CsrAbcspInstanceData._4444_4_ != 0) {
    if (CsrAbcspInstanceData._4444_4_ != 2) {
      return;
    }
    if (param_1 == 1) {
      iVar2 = driver_get_log_level();
      if (1 < iVar2) {
        fprintf(stdout,"[GOC-D] ABCSP_EVT_LE_SYNC_LOST%s","\n");
      }
      CsrAbcspEvent(5);
      CsrAbcspBcspLeInit();
    }
    else if (param_1 == 3) {
      iVar2 = driver_get_log_level();
      if (1 < iVar2) {
        fprintf(stdout,"[GOC-D] state_garrulous lemsgid_conf%s","\n");
      }
      FUN_00030990(4);
      return;
    }
switchD_0003102a_caseD_2:
    return;
  }
  if (param_1 == 2) {
    CsrAbcspEvent(3);
    iVar2 = driver_get_log_level();
    if (1 < iVar2) {
      fprintf(stdout,"[GOC-D] lemsgid_sync_resp%s","\n");
    }
    FUN_00030990(3);
    CsrAbcspCancelTshyTimer();
    CsrAbcspStartTconfTimer();
    CsrAbcspInstanceData._4444_4_ = 1;
    return;
  }
  if (param_1 != 5) {
    if (param_1 != 1) {
      return;
    }
    iVar2 = driver_get_log_level();
    if (1 < iVar2) {
      fprintf(stdout,"[GOC-D] lemsgid_sync%s","\n");
    }
    CsrAbcspInstanceData[0x1158] = 0;
    FUN_00030990(2);
    return;
  }
  iVar2 = driver_get_log_level();
  if (0 < iVar2) {
    fprintf(stderr,"[GOC-E] lemsgid_tshy_timeout%s","\n");
  }
  iVar2 = driver_get_module();
  if (iVar2 == 0x8202) {
LAB_00030f24:
    iVar2 = 2;
    goto LAB_00030f4c;
  }
  if (0x8202 < iVar2) {
    if (iVar2 < 0x8413) {
      if (iVar2 < 0x8410) {
        if (iVar2 < 0x8208) {
          if ((iVar2 < 0x8206) && (iVar2 != 0x8204)) {
            if (0x8204 < iVar2) {
LAB_00030f2c:
              iVar2 = 2;
              goto LAB_00030f4c;
            }
LAB_00030f20:
            iVar2 = 3;
            goto LAB_00030f4c;
          }
          goto LAB_00030f24;
        }
        uVar1 = iVar2 - 0x8301;
joined_r0x00030efe:
        if (2 < uVar1) goto LAB_00030f44;
      }
    }
    else if (iVar2 != 0x8501) {
      if (iVar2 < 0x8502) {
        uVar1 = iVar2 - 0x8414;
        goto joined_r0x00030efe;
      }
      if (iVar2 != 0x8701) {
        if (iVar2 == 0x8702) goto LAB_00030f20;
        if (iVar2 != 0x8601) goto LAB_00030f44;
      }
    }
LAB_00030f4a:
    iVar2 = 5;
    goto LAB_00030f4c;
  }
  if (iVar2 < 0x800f) {
    if (iVar2 < 0x800c) {
      if (0x8008 < iVar2) {
        if (iVar2 < 0x800b) {
          iVar2 = 4;
          goto LAB_00030f4c;
        }
        goto LAB_00030f44;
      }
      if (iVar2 < 0x8007) {
        if (iVar2 == 0x8000) {
          iVar2 = 3;
          goto LAB_00030f4c;
        }
        if ((iVar2 < 0x8000) || (0x8002 < iVar2)) goto LAB_00030f44;
      }
    }
    iVar2 = 1;
  }
  else {
    if (iVar2 == 0x8101) {
      iVar2 = 6;
      goto LAB_00030f4c;
    }
    if (iVar2 < 0x8102) {
      if (iVar2 == 0x800f) goto LAB_00030f4a;
      if (iVar2 == 0x80f1) {
        iVar2 = 6;
        goto LAB_00030f4c;
      }
    }
    else {
      if (iVar2 == 0x8103) {
        iVar2 = 8;
        goto LAB_00030f4c;
      }
      if (iVar2 < 0x8103) {
        iVar2 = 7;
        goto LAB_00030f4c;
      }
      if (iVar2 == 0x8201) goto LAB_00030f2c;
    }
LAB_00030f44:
    iVar2 = -1;
  }
LAB_00030f4c:
  if (iVar2 == 2) {
    CsrTransportBcspRestart();
  }
  if (CsrAbcspInstanceData[0x1158] == '\0') {
    FUN_00030990(1);
  }
  CsrAbcspStartTshyTimer(&DAT_0003d090);
  if (DAT_00145b74 < 6) {
    DAT_00145b74 = DAT_00145b74 + 1;
    return;
  }
  iVar2 = driver_get_log_level();
  if (0 < iVar2) {
    fprintf(stderr,"[GOC-E] _local_h5_shy_timeout_times : %d,exit%s",DAT_00145b74,"\n");
  }
  usleep(200000);
                    /* WARNING: Subroutine does not return */
  exit(1);
switchD_0003102a_caseD_4:
  iVar2 = driver_get_log_level();
  if (1 < iVar2) {
    fprintf(stdout,"[GOC-D] -->hand over%s","\n");
  }
  iVar2 = driver_get_log_level();
  if (1 < iVar2) {
    fprintf(stdout,"[GOC-D] state_curious lemsgid_conf_resp%s","\n");
  }
  CsrAbcspEvent(4);
  CsrAbcspInstanceData[0x1150] = 0;
  CsrAbcspCancelTconfTimer();
  CsrAbcspInstanceData._4444_4_ = 2;
  iVar2 = driver_get_module();
  if (iVar2 == 0x8202) {
LAB_000311e0:
    iVar2 = 2;
    goto LAB_00031208;
  }
  if (0x8202 < iVar2) {
    if (iVar2 < 0x8413) {
      if (iVar2 < 0x8410) {
        if (iVar2 < 0x8208) {
          if ((iVar2 < 0x8206) && (iVar2 != 0x8204)) {
            if (0x8204 < iVar2) {
LAB_000311e8:
              iVar2 = 2;
              goto LAB_00031208;
            }
LAB_000311dc:
            iVar2 = 3;
            goto LAB_00031208;
          }
          goto LAB_000311e0;
        }
        uVar1 = iVar2 - 0x8301;
joined_r0x000311ba:
        if (2 < uVar1) goto LAB_00031200;
      }
    }
    else if (iVar2 != 0x8501) {
      if (iVar2 < 0x8502) {
        uVar1 = iVar2 - 0x8414;
        goto joined_r0x000311ba;
      }
      if (iVar2 != 0x8701) {
        if (iVar2 == 0x8702) goto LAB_000311dc;
        if (iVar2 != 0x8601) goto LAB_00031200;
      }
    }
LAB_00031206:
    iVar2 = 5;
    goto LAB_00031208;
  }
  if (iVar2 < 0x800f) {
    if (iVar2 < 0x800c) {
      if (0x8008 < iVar2) {
        if (iVar2 < 0x800b) {
          iVar2 = 4;
          goto LAB_00031208;
        }
        goto LAB_00031200;
      }
      if (iVar2 < 0x8007) {
        if (iVar2 == 0x8000) {
          iVar2 = 3;
          goto LAB_00031208;
        }
        if ((iVar2 < 0x8000) || (0x8002 < iVar2)) goto LAB_00031200;
      }
    }
    iVar2 = 1;
  }
  else {
    if (iVar2 == 0x8101) {
      iVar2 = 6;
      goto LAB_00031208;
    }
    if (iVar2 < 0x8102) {
      if (iVar2 == 0x800f) goto LAB_00031206;
      if (iVar2 == 0x80f1) {
        iVar2 = 6;
        goto LAB_00031208;
      }
    }
    else {
      if (iVar2 == 0x8103) {
        iVar2 = 8;
        goto LAB_00031208;
      }
      if (iVar2 < 0x8103) {
        iVar2 = 7;
        goto LAB_00031208;
      }
      if (iVar2 == 0x8201) goto LAB_000311e8;
    }
LAB_00031200:
    iVar2 = -1;
  }
LAB_00031208:
  if (iVar2 != 2) {
    patch_done = 1;
    return;
  }
  iVar2 = driver_get_log_level();
  if (1 < iVar2) {
    fprintf(stdout,"[GOC-D] h5 patch%s","\n");
  }
  driver_on_bcsp_le_done();
  download_patch();
  return;
}
