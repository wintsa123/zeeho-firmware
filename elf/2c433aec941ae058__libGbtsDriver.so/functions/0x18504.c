// 功能：实现 pwd_mcu_513b_pwd5：处理相关业务逻辑；调用 driver_get_log_level、fprintf、close、FUN_00018148、FUN_000182dc，使用字符串 "[GOC-D] start..:%d%s"，并访问全局量 LAB_00018512，根据条件分支处理。
// 名称：pwd_mcu_513b_pwd5
// 地址：0x18504
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 pwd_mcu_513b_pwd5(void)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char local_118 [260];

  iVar6 = 0;
  iVar5 = -1;
LAB_00018512:
  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] start..:%d%s",iVar6,"\n");
  }
  if (0 < iVar5) {
    close(iVar5);
  }
  if (iVar6 < 2) {
    iVar6 = iVar6 + 1;
    iVar5 = FUN_00018148();
    if (iVar5 < 0) {
      iVar5 = driver_get_log_level();
      if (iVar5 < 1) {
        uVar4 = 0xffffffff;
      }
      else {
        fprintf(stderr,"[GOC-E] open serial error\n%s","");
        uVar4 = 0xffffffff;
      }
    }
    else {
      close(iVar5);
      iVar5 = FUN_00018148();
      if (iVar5 < 0) {
        iVar5 = driver_get_log_level();
        if (iVar5 < 1) {
          uVar4 = 0xffffffff;
        }
        else {
          fprintf(stderr,"[GOC-E] open serial error\n%s","");
          uVar4 = 0xffffffff;
        }
      }
      else {
        FUN_000182dc();
        do {
          iVar1 = 0;
          do {
            iVar1 = iVar1 + 1;
            if (2 < iVar1) {
              iVar1 = driver_get_log_level();
              if (0 < iVar1) {
                fprintf(stderr,"[GOC-E] read too more times%s","\n");
              }
              goto LAB_00018512;
            }
            write(iVar5,&DAT_00131210,8);
            iVar2 = FUN_00018314(iVar5,local_118,7);
          } while (iVar2 != 7);
          iVar1 = memcmp(local_118,&rtl8821cs_pcm_config_end,7);
        } while (iVar1 != 0);
        usleep(200000);
        iVar1 = driver_get_log_level();
        if (0 < iVar1) {
          fprintf(stderr,"[GOC-E] ldo down over%s","\n");
        }
        do {
          do {
            iVar1 = 0;
            do {
              iVar1 = iVar1 + 1;
              if (2 < iVar1) {
                iVar1 = driver_get_log_level();
                if (0 < iVar1) {
                  fprintf(stderr,"[GOC-E] read too more times%s","\n");
                }
                goto LAB_00018512;
              }
              write(iVar5,&DAT_00131220,8);
              iVar2 = FUN_00018314(iVar5,local_118,0xc);
            } while (iVar2 != 0xc);
            iVar1 = memcmp(local_118,&DAT_00070f6c,6);
          } while (iVar1 != 0);
          cVar3 = '\0';
          for (iVar1 = 0; iVar1 < 10; iVar1 = iVar1 + 1) {
            cVar3 = cVar3 + local_118[iVar1];
          }
        } while (local_118[10] != cVar3);
        DAT_0013122e._3_1_ = local_118[9];
        DAT_0013122e._0_3_ = CONCAT12(0xf2,local_118._6_2_);
        do {
          iVar1 = 0;
          do {
            iVar1 = iVar1 + 1;
            if (2 < iVar1) {
              iVar1 = driver_get_log_level();
              if (0 < iVar1) {
                fprintf(stderr,"[GOC-E] read too more times%s","\n");
              }
              goto LAB_00018512;
            }
            write(iVar5,&DAT_00131204,0xc);
            iVar2 = FUN_00018314(iVar5,local_118,0xb);
          } while (iVar2 != 0xb);
          iVar1 = memcmp(local_118,&DAT_00070f74,6);
        } while ((iVar1 != 0) || (iVar1 = check_enc(local_118), iVar1 == 0));
        DAT_00131228 = 0xfabb;
        do {
          iVar1 = 0;
          do {
            iVar1 = iVar1 + 1;
            if (2 < iVar1) {
              iVar1 = driver_get_log_level();
              if (0 < iVar1) {
                fprintf(stderr,"[GOC-E] read too more times%s","\n");
              }
              goto LAB_00018512;
            }
            write(iVar5,&DAT_00131218,8);
            iVar2 = FUN_00018314(iVar5,local_118,7);
          } while (iVar2 != 7);
          iVar1 = memcmp(local_118,&DAT_00070f7c,7);
        } while (iVar1 != 0);
        iVar6 = driver_get_log_level();
        if (0 < iVar6) {
          fprintf(stderr,"[GOC-E] ldo up%s","\n");
        }
        close(iVar5);
        usleep(200000);
        uVar4 = 0;
      }
    }
  }
  else {
    uVar4 = 0xfffffff6;
  }
  return uVar4;
}
