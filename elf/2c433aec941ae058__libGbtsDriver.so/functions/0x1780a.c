// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 driver_bt_vendor_download_patch、driver_get_module、driver_bt_vendor_mct_download_patch、download_patch_rtl、driver_get_log_level，使用字符串 "[GOC-D] download for Goc n78690%s"，并访问全局量 LAB_000179d6，根据条件分支处理。
// 名称：FUN_0001780a
// 地址：0x1780a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0001780a(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int unaff_r4;

  if (param_4 < param_1) {
    iVar2 = -1;
  }
  else {
    iVar2 = 1;
  }
  if (iVar2 == 6) {
    driver_bt_vendor_download_patch();
    return;
  }
  iVar2 = driver_get_module();
  if (iVar2 == 0x8202) {
LAB_000179d6:
    iVar2 = 2;
  }
  else if (iVar2 < 0x8203) {
    if (iVar2 < 0x800f) {
      if (iVar2 < 0x800c) {
        if (0x8008 < iVar2) {
          if (0x800a < iVar2) goto LAB_000179f6;
          iVar2 = 4;
          goto LAB_000179fe;
        }
        if (iVar2 < 0x8007) {
          if (iVar2 == 0x8000) {
            iVar2 = 3;
            goto LAB_000179fe;
          }
          if ((iVar2 < 0x8000) || (0x8002 < iVar2)) goto LAB_000179f6;
        }
      }
      iVar2 = 1;
    }
    else if (iVar2 == 0x8101) {
      iVar2 = 6;
    }
    else if (iVar2 < 0x8102) {
      if (iVar2 == 0x800f) goto LAB_000179fc;
      if (iVar2 != 0x80f1) goto LAB_000179f6;
      iVar2 = 6;
    }
    else if (iVar2 == 0x8103) {
      iVar2 = 8;
    }
    else {
      if (0x8102 < iVar2) {
        if (iVar2 == 0x8201) goto LAB_000179de;
        goto LAB_000179f6;
      }
      iVar2 = 7;
    }
  }
  else {
    if (iVar2 < 0x8413) {
      if (iVar2 < 0x8410) {
        if (iVar2 < 0x8208) {
          if ((iVar2 < 0x8206) && (iVar2 != 0x8204)) {
            if (iVar2 < 0x8205) {
LAB_000179d2:
              iVar2 = 3;
            }
            else {
LAB_000179de:
              iVar2 = 2;
            }
            goto LAB_000179fe;
          }
          goto LAB_000179d6;
        }
        uVar1 = iVar2 - 0x8301;
joined_r0x000179b0:
        if (2 < uVar1) {
LAB_000179f6:
          iVar2 = -1;
          goto LAB_000179fe;
        }
      }
    }
    else if (iVar2 != 0x8501) {
      if (iVar2 < 0x8502) {
        uVar1 = iVar2 - 0x8414;
        goto joined_r0x000179b0;
      }
      if (iVar2 != 0x8701) {
        if (iVar2 == 0x8702) goto LAB_000179d2;
        if (iVar2 != 0x8601) goto LAB_000179f6;
      }
    }
LAB_000179fc:
    iVar2 = 5;
  }
LAB_000179fe:
  if (iVar2 == 7) {
    driver_bt_vendor_mct_download_patch();
    return;
  }
  iVar2 = driver_get_module();
  if (iVar2 < 0x8208) {
    if (iVar2 < 0x8201) {
      if (iVar2 < 0x800b) {
        if (iVar2 < 0x8009) {
          if (iVar2 < 0x8000) goto LAB_00017afa;
          if (iVar2 < 0x8003) {
LAB_00017aca:
            iVar2 = 1;
          }
          else {
            if (iVar2 < 0x8007) goto LAB_00017afa;
LAB_00017ace:
            iVar2 = 2;
          }
        }
        else {
          iVar2 = 4;
        }
      }
      else if (iVar2 == 0x800e) {
        iVar2 = 2;
      }
      else if (iVar2 < 0x800f) {
        if (iVar2 == 0x800c) goto LAB_00017aca;
        if (iVar2 != 0x800d) goto LAB_00017afa;
        iVar2 = 2;
      }
      else if (iVar2 == 0x80f1) {
        iVar2 = 7;
      }
      else {
        if (iVar2 != 0x8102) {
          if (iVar2 == 0x800f) goto LAB_00017ace;
          goto LAB_00017afa;
        }
        iVar2 = 8;
      }
    }
    else {
      iVar2 = 3;
    }
  }
  else if (iVar2 < 0x8416) {
    if (iVar2 < 0x8414) {
      if (0x8300 < iVar2) {
        if (iVar2 < 0x8304) {
          iVar2 = 6;
          goto LAB_00017b00;
        }
        if (iVar2 - 0x8410U < 3) goto LAB_00017ade;
      }
LAB_00017afa:
      iVar2 = 0;
    }
    else {
      iVar2 = 5;
    }
  }
  else if (iVar2 == 0x8601) {
    iVar2 = 9;
  }
  else if (iVar2 < 0x8602) {
    if (iVar2 != 0x8416) {
      if (iVar2 == 0x8501) goto LAB_00017aca;
      goto LAB_00017afa;
    }
LAB_00017ade:
    iVar2 = 5;
  }
  else {
    if (1 < iVar2 - 0x8701U) goto LAB_00017afa;
    iVar2 = 10;
  }
LAB_00017b00:
  if (iVar2 == 3) {
    download_patch_rtl();
    return;
  }
  iVar2 = driver_get_module();
  if (iVar2 < 0x8208) {
    if (iVar2 < 0x8201) {
      if (iVar2 < 0x800b) {
        if (iVar2 < 0x8009) {
          if (iVar2 < 0x8000) goto LAB_00017bfc;
          if (iVar2 < 0x8003) {
LAB_00017bcc:
            iVar2 = 1;
          }
          else {
            if (iVar2 < 0x8007) goto LAB_00017bfc;
LAB_00017bd0:
            iVar2 = 2;
          }
        }
        else {
          iVar2 = 4;
        }
      }
      else if (iVar2 == 0x800e) {
        iVar2 = 2;
      }
      else if (iVar2 < 0x800f) {
        if (iVar2 == 0x800c) goto LAB_00017bcc;
        if (iVar2 != 0x800d) goto LAB_00017bfc;
        iVar2 = 2;
      }
      else if (iVar2 == 0x80f1) {
        iVar2 = 7;
      }
      else {
        if (iVar2 != 0x8102) {
          if (iVar2 == 0x800f) goto LAB_00017bd0;
          goto LAB_00017bfc;
        }
        iVar2 = 8;
      }
    }
    else {
      iVar2 = 3;
    }
  }
  else if (iVar2 < 0x8416) {
    if (iVar2 < 0x8414) {
      if (0x8300 < iVar2) {
        if (iVar2 < 0x8304) {
          iVar2 = 6;
          goto LAB_00017c02;
        }
        if (iVar2 - 0x8410U < 3) goto LAB_00017be0;
      }
LAB_00017bfc:
      iVar2 = 0;
    }
    else {
      iVar2 = 5;
    }
  }
  else if (iVar2 == 0x8601) {
    iVar2 = 9;
  }
  else if (iVar2 < 0x8602) {
    if (iVar2 != 0x8416) {
      if (iVar2 == 0x8501) goto LAB_00017bcc;
      goto LAB_00017bfc;
    }
LAB_00017be0:
    iVar2 = 5;
  }
  else {
    if (1 < iVar2 - 0x8701U) goto LAB_00017bfc;
    iVar2 = 10;
  }
LAB_00017c02:
  if (iVar2 == 9) {
    iVar2 = driver_get_log_level();
    if (1 < iVar2) {
      fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x640),"[GOC-D] download for Goc n78690%s","\n");
    }
    set_check_type(1);
    download_patch_nxp();
    return;
  }
  iVar2 = driver_get_module();
  if (iVar2 < 0x8208) {
    if (0x8200 < iVar2) {
      iVar2 = 3;
      goto LAB_00017d24;
    }
    if (iVar2 < 0x800b) {
      if (0x8008 < iVar2) {
        iVar2 = 4;
        goto LAB_00017d24;
      }
      if (0x7fff < iVar2) {
        if (iVar2 < 0x8003) {
LAB_00017cee:
          iVar2 = 1;
          goto LAB_00017d24;
        }
        if (0x8006 < iVar2) {
LAB_00017cf2:
          iVar2 = 2;
          goto LAB_00017d24;
        }
      }
    }
    else {
      if (iVar2 == 0x800e) {
        iVar2 = 2;
        goto LAB_00017d24;
      }
      if (iVar2 < 0x800f) {
        if (iVar2 == 0x800c) goto LAB_00017cee;
        if (iVar2 == 0x800d) {
          iVar2 = 2;
          goto LAB_00017d24;
        }
      }
      else {
        if (iVar2 == 0x80f1) {
          iVar2 = 7;
          goto LAB_00017d24;
        }
        if (iVar2 == 0x8102) {
          iVar2 = 8;
          goto LAB_00017d24;
        }
        if (iVar2 == 0x800f) goto LAB_00017cf2;
      }
    }
  }
  else if (iVar2 < 0x8416) {
    if (0x8413 < iVar2) {
      iVar2 = 5;
      goto LAB_00017d24;
    }
    if (0x8300 < iVar2) {
      if (iVar2 < 0x8304) {
        iVar2 = 6;
        goto LAB_00017d24;
      }
      if (iVar2 - 0x8410U < 3) goto LAB_00017d02;
    }
  }
  else {
    if (iVar2 == 0x8601) {
      iVar2 = 9;
      goto LAB_00017d24;
    }
    if (iVar2 < 0x8602) {
      if (iVar2 == 0x8416) {
LAB_00017d02:
        iVar2 = 5;
        goto LAB_00017d24;
      }
      if (iVar2 == 0x8501) goto LAB_00017cee;
    }
    else if (iVar2 - 0x8701U < 2) {
      iVar2 = 10;
      goto LAB_00017d24;
    }
  }
  iVar2 = 0;
LAB_00017d24:
  if (iVar2 == 10) {
    set_check_type(3);
    download_patch_aic();
    return;
  }
  iVar2 = driver_get_log_level();
  if (1 < iVar2) {
    fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x640),"[GOC-D] no patch%s","\n");
  }
  **(undefined4 **)(unaff_r4 + 0x5b0) = 1;
  return;
}
