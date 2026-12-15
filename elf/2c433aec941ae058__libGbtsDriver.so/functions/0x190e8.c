// 功能：实现 driver_watch_goodocom_value：处理相关业务逻辑；调用 driver_get_time_s、driver_get_module、FUN_0001923a、get_enc_pwdtype、Pwd_flag_inter，使用字符串 "[GOC-E] goodcom check fail over.%s"，并访问全局量 DAT_00131460，根据条件分支处理。
// 名称：driver_watch_goodocom_value
// 地址：0x190e8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_watch_goodocom_value(void)

{
  int iVar1;
  int iStack_c;

  if (DAT_00131460 == 0) {
    DAT_00131460 = driver_get_time_s();
  }
  if (DAT_0013145c != 0) goto LAB_00019276;
  DAT_0013145c = 300;
  iVar1 = driver_get_module();
  if (iVar1 == 0x8205) {
    DAT_0013145c = 600;
    goto LAB_00019276;
  }
  iVar1 = driver_get_module();
  if (iVar1 == 0x8301) {
    DAT_0013145c = 0x168;
    goto LAB_00019276;
  }
  iVar1 = driver_get_module();
  if (iVar1 < 0x8208) {
    if (iVar1 < 0x8201) {
      if (iVar1 < 0x800b) {
        if (iVar1 < 0x8009) {
          if (iVar1 < 0x8000) goto code_r0x0001923a;
          if (iVar1 < 0x8003) {
LAB_0001920a:
            iVar1 = 1;
          }
          else {
            if (iVar1 < 0x8007) {
              FUN_0001923a();
              return;
            }
LAB_0001920e:
            iVar1 = 2;
          }
        }
        else {
          iVar1 = 4;
        }
      }
      else if (iVar1 == 0x800e) {
        iVar1 = 2;
      }
      else if (iVar1 < 0x800f) {
        if (iVar1 == 0x800c) goto LAB_0001920a;
        if (iVar1 == 0x800d) {
          iVar1 = 2;
        }
        else {
code_r0x0001923a:
          iVar1 = 0;
        }
      }
      else if (iVar1 == 0x80f1) {
        iVar1 = 7;
      }
      else {
        if (iVar1 != 0x8102) {
          if (iVar1 == 0x800f) goto LAB_0001920e;
          goto code_r0x0001923a;
        }
        iVar1 = 8;
      }
    }
    else {
      iVar1 = 3;
    }
  }
  else if (iVar1 < 0x8416) {
    if (iVar1 < 0x8414) {
      if (iVar1 < 0x8301) goto code_r0x0001923a;
      if (0x8303 < iVar1) {
        if (2 < iVar1 - 0x8410U) {
          FUN_0001923a();
          return;
        }
        goto LAB_0001921e;
      }
      iVar1 = 6;
    }
    else {
      iVar1 = 5;
    }
  }
  else if (iVar1 == 0x8601) {
    iVar1 = 9;
  }
  else if (iVar1 < 0x8602) {
    if (iVar1 != 0x8416) {
      if (iVar1 != 0x8501) {
        FUN_0001923a();
        return;
      }
      goto LAB_0001920a;
    }
LAB_0001921e:
    iVar1 = 5;
  }
  else {
    if (1 < iVar1 - 0x8701U) {
      FUN_0001923a();
      return;
    }
    iVar1 = 10;
  }
  if ((iVar1 == 4) &&
     ((iVar1 = get_enc_pwdtype(), iVar1 == 0xb2 || (iVar1 = get_enc_pwdtype(), iVar1 == 0xb8)))) {
    DAT_0013145c = 0x39d0;
  }
  else {
    iVar1 = driver_get_module();
    if (iVar1 == 0x8501) {
      DAT_0013145c = 0x4b0;
    }
  }
LAB_00019276:
  iVar1 = driver_get_time_s();
  if (DAT_0013145c < iVar1 - DAT_00131460) {
    DAT_00131460 = driver_get_time_s();
    iVar1 = driver_get_module();
    if (iVar1 == 0x8206) {
      iVar1 = get_enc_pwdtype();
      if (((((iVar1 == 0xb7) || (iVar1 = get_enc_pwdtype(), iVar1 == 0xb6)) ||
           (iVar1 = get_enc_pwdtype(), iVar1 == 0xb5)) ||
          ((iVar1 = get_enc_pwdtype(), iVar1 == 0xb4 || (iVar1 = get_enc_pwdtype(), iVar1 == 0xb1)))
          ) || ((iVar1 = get_enc_pwdtype(), iVar1 == 0xa0 ||
                ((iVar1 = get_enc_pwdtype(), iVar1 == 0xb8 ||
                 (iVar1 = get_enc_pwdtype(), iVar1 == 0xb9)))))) {
        iVar1 = Pwd_flag_inter(0xfd4f);
        if (iVar1 != 0xfd5f) {
          driver_send_register(4);
          do {
            iVar1 = driver_get_log_level();
            if (0 < iVar1) {
              fprintf(stderr,"[GOC-E] goodcom check fail over.%s","\n");
            }
            sleep(10);
          } while( true );
        }
      }
      else {
        iVar1 = pwd_flag_513b_pwd5(0xfabb);
        if (iVar1 != 0xdcde) {
          driver_send_register(4);
          iVar1 = driver_get_log_level();
          if (0 < iVar1) {
            fprintf(stderr,"[GOC-E] 909 goodcom check ic fail....%s","\n");
          }
          CsrTransportBcspStop();
        }
      }
    }
    else {
      iVar1 = driver_get_module();
      if (iVar1 == 0x8007) {
        iVar1 = Pwd_flag_0304();
        if (iVar1 != 1) {
          driver_send_register(4);
          iVar1 = driver_get_log_level();
          if (0 < iVar1) {
            fprintf(stderr,"[GOC-E] 806 goodcom check ic fail.%s","\n");
          }
          CsrTransportBcspStop();
        }
      }
      else {
        iVar1 = driver_get_module();
        if (iVar1 == 0x8207) {
          iStack_c = 0;
          iVar1 = get_check_suc();
          if (iVar1 != 0xdacc) {
            iVar1 = get_enc_pwdtype();
            if (((((iVar1 == 0xb7) || (iVar1 = get_enc_pwdtype(), iVar1 == 0xb6)) ||
                 ((iVar1 = get_enc_pwdtype(), iVar1 == 0xb5 ||
                  ((iVar1 = get_enc_pwdtype(), iVar1 == 0xb4 ||
                   (iVar1 = get_enc_pwdtype(), iVar1 == 0xb1)))))) ||
                (iVar1 = get_enc_pwdtype(), iVar1 == 0xa0)) ||
               ((iVar1 = get_enc_pwdtype(), iVar1 == 0xb8 ||
                (iVar1 = get_enc_pwdtype(), iVar1 == 0xb9)))) {
              iVar1 = Pwd_flag_inter(0xfd4f);
              if (iVar1 != 0xfd5f) {
                driver_send_register(4);
                do {
                  iVar1 = driver_get_log_level();
                  if (0 < iVar1) {
                    fprintf(stderr,"[GOC-E] goodcom check fail over.%s","\n");
                  }
                  sleep(10);
                } while( true );
              }
            }
            else {
              get_auth_wifi(0xea,&iStack_c);
              if (iStack_c != 0xeb) {
                driver_send_register(4);
                iVar1 = driver_get_log_level();
                if (0 < iVar1) {
                  fprintf(stderr,"[GOC-E] r18 goodcom check ic fail.%s","\n");
                }
                CsrTransportBcspStop();
              }
            }
          }
        }
        else {
          iVar1 = get_check_suc();
          if (((iVar1 != 0xdacc) && (iVar1 = driver_get_module(), iVar1 != 0x800f)) &&
             (iVar1 = Pwd_flag_inter(0xfd4f), iVar1 != 0xfd5f)) {
            driver_send_register(4);
            do {
              iVar1 = driver_get_log_level();
              if (0 < iVar1) {
                fprintf(stderr,"[GOC-E] goodcom check fail.%s","\n");
              }
              sleep(10);
            } while( true );
          }
        }
      }
    }
  }
  return;
}
