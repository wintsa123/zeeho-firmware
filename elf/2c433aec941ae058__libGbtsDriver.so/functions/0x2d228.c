// 功能：实现 download_patch_brcm：处理相关业务逻辑；调用 driver_get_module、driver_get_log_level、fprintf、driver_CsrPmemAlloc、memcpy，使用字符串 "[GOC-D] download for 20704%s"，并访问全局量 DAT_00143ba0，根据条件分支处理。
// 名称：download_patch_brcm
// 地址：0x2d228
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void download_patch_brcm(void)

{
  FILE *param0;
  int iVar1;

  iVar1 = driver_get_module();
  if (iVar1 == 0x8410) {
    iVar1 = driver_get_log_level();
    if (1 < iVar1) {
      fprintf(stdout,"[GOC-D] download for 20704%s","\n");
    }
    DAT_00143ba0 = 0x3c93;
    DAT_00143b9c = (void *)driver_CsrPmemAlloc();
    memcpy(DAT_00143b9c,&bcm20704_start,DAT_00143ba0);
  }
  else {
    iVar1 = driver_get_module();
    if (iVar1 == 0x8411) {
      iVar1 = driver_get_log_level();
      if (1 < iVar1) {
        fprintf(stdout,"[GOC-D] download for 20713%s","\n");
      }
      DAT_00143ba0 = 0x7472;
      DAT_00143b9c = (void *)driver_CsrPmemAlloc();
      memcpy(DAT_00143b9c,&DAT_0007aa03,DAT_00143ba0);
    }
    else {
      iVar1 = driver_get_module();
      if (iVar1 == 0x8416) {
        iVar1 = driver_get_log_level();
        if (1 < iVar1) {
          fprintf(stdout,"[GOC-D] download for goc ba%s","\n");
        }
        DAT_00143ba0 = 0xb7e8;
        DAT_00143b9c = (void *)driver_CsrPmemAlloc();
        memcpy(DAT_00143b9c,&DAT_00081e75,DAT_00143ba0);
      }
      else {
        iVar1 = driver_get_module();
        if (iVar1 == 0x8417) {
          iVar1 = driver_get_log_level();
          if (1 < iVar1) {
            fprintf(stdout,"[GOC-D] download for goc bg%s","\n");
          }
          DAT_00143ba0 = 0x10514;
          DAT_00143b9c = (void *)driver_CsrPmemAlloc();
          memcpy(DAT_00143b9c,&DAT_0008d65d,DAT_00143ba0);
        }
        else {
          iVar1 = driver_get_module();
          if (iVar1 == 0x8412) {
            iVar1 = driver_get_log_level();
            if (1 < iVar1) {
              fprintf(stdout,"[GOC-D] download for 43438%s","\n");
            }
            DAT_00143ba0 = 0x833c;
            DAT_00143b9c = (void *)driver_CsrPmemAlloc();
            memcpy(DAT_00143b9c,&bcm43438_start,DAT_00143ba0);
          }
          else {
            iVar1 = driver_get_module();
            if (iVar1 == 0x8414) {
              iVar1 = driver_get_log_level();
              if (1 < iVar1) {
                fprintf(stdout,"[GOC-D] download for 88335%s","\n");
              }
              DAT_00143ba0 = 0x10569;
              DAT_00143b9c = (void *)driver_CsrPmemAlloc();
              memcpy(DAT_00143b9c,&bcm88335_start,DAT_00143ba0);
            }
            else {
              iVar1 = driver_get_module();
              if (iVar1 == 0x8415) {
                iVar1 = driver_get_log_level();
                if (1 < iVar1) {
                  fprintf(stdout,"[GOC-D] download for BCM89373%s","\n");
                }
                DAT_00143ba0 = 0x5d17;
                DAT_00143b9c = (void *)driver_CsrPmemAlloc();
                memcpy(DAT_00143b9c,&DAT_000c697f,DAT_00143ba0);
              }
              else {
                iVar1 = driver_get_log_level();
                if (0 < iVar1) {
                  fprintf(stderr,"[GOC-E] ------------------------------\n%s","");
                }
                iVar1 = driver_get_log_level();
                param0 = stderr;
                if (0 < iVar1) {
                  iVar1 = driver_get_module();
                  fprintf(param0,"[GOC-E] error unkown module:%d for h4\n%s",iVar1,"");
                }
                iVar1 = driver_get_log_level();
                if (0 < iVar1) {
                  fprintf(stderr,"[GOC-E] ------------------------------\n%s","");
                }
              }
            }
          }
        }
      }
    }
  }
  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] fw:%p fw_len:%ld%s",DAT_00143b9c,DAT_00143ba0,"\n");
  }
  DAT_00143ba8 = 1;
  get_pcm_conf();
  DAT_001313c4 = 0xffffffff;
  FUN_0002b58c();
  return;
}
