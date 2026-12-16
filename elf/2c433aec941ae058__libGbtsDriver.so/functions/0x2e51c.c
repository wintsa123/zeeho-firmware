// 功能：实现 rechange_firmware_qcom：处理相关业务逻辑；调用 memset、driver_get_goc_dir、sprintf、access、driver_get_log_level，使用字符串 "qcom"，并访问全局量 DAT_00143bb8，根据条件分支处理。
// 名称：rechange_firmware_qcom
// 地址：0x2e51c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 rechange_firmware_qcom(char *param_1)

{
  bool bVar1;
  char *param2;
  int iVar2;
  undefined4 uVar3;
  FILE *__stream;
  void *__ptr;
  size_t sVar4;
  stat sStack_170;
  char acStack_114 [256];

  if (param_1 == (char *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    memset(acStack_114,0,0xfa);
    param2 = (char *)driver_get_goc_dir();
    if (*param_1 == '\0') {
      param_1 = "qcom";
    }
    sprintf(acStack_114,"%s/%s.tlv",param2,param_1);
    iVar2 = access(acStack_114,0);
    if (iVar2 == 0) {
      iVar2 = driver_get_log_level();
      if (iVar2 < 2) {
        bVar1 = true;
      }
      else {
        fprintf(stdout,"[GOC-D] patch fw:%s%s",acStack_114,"\n");
        bVar1 = true;
      }
    }
    else {
      bVar1 = false;
    }
    if ((!bVar1) && (iVar2 = driver_get_module(), iVar2 == 0x8303)) {
      sprintf(acStack_114,"%s/%s.tlv","/data/goc/","apbtfw11");
      iVar2 = access(acStack_114,0);
      if (iVar2 == 0) {
        iVar2 = driver_get_log_level();
        if (iVar2 < 2) {
          bVar1 = true;
        }
        else {
          fprintf(stdout,"[GOC-D] patch fw:%s%s",acStack_114,"\n");
          bVar1 = true;
        }
      }
    }
    if (bVar1) {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] rechange_firmware_qcom find %s%s",acStack_114,"\n");
      }
      iVar2 = __xstat(3,acStack_114,&sStack_170);
      if (iVar2 < 0) {
        uVar3 = 1;
      }
      else if (sStack_170.st_size < 1) {
        uVar3 = 1;
      }
      else {
        __stream = fopen(acStack_114,"rb+");
        if (__stream == (FILE *)0x0) {
          iVar2 = driver_get_log_level();
          if (iVar2 < 1) {
            uVar3 = 0xffffffff;
          }
          else {
            fprintf(stderr,"[GOC-E] open %s fail%s",acStack_114,"\n");
            uVar3 = 0xffffffff;
          }
        }
        else {
          __ptr = (void *)driver_CsrPmemAlloc(sStack_170.st_size);
          sVar4 = fread(__ptr,1,sStack_170.st_size,__stream);
          if (sStack_170.st_size == sVar4) {
            if (DAT_00143bb8 != (void *)0x0) {
              driver_CsrPmemFree();
            }
            DAT_00143bb8 = (void *)driver_CsrPmemAlloc(sStack_170.st_size);
            if (DAT_00143bb8 == (void *)0x0) {
              iVar2 = driver_get_log_level();
              if (0 < iVar2) {
                fprintf(stderr,"[GOC-E] malloc fw fail,exit%s","\n");
              }
              driver_CsrPmemFree(__ptr);
              fclose(__stream);
                    /* WARNING: Subroutine does not return */
              exit(0);
            }
            DAT_00143bbc = sStack_170.st_size;
            memcpy(DAT_00143bb8,__ptr,sStack_170.st_size);
            driver_CsrPmemFree(__ptr);
            fclose(__stream);
            uVar3 = 0;
          }
          else {
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E] read patch err%s","\n");
            }
            driver_CsrPmemFree(__ptr);
            fclose(__stream);
            uVar3 = 0xfffffffe;
          }
        }
      }
    }
    else {
      iVar2 = driver_get_log_level();
      if (iVar2 < 1) {
        uVar3 = 0xffffffff;
      }
      else {
        fprintf(stderr,"[GOC-E] qcom not found tlv:%s%s",acStack_114,"\n");
        uVar3 = 0xffffffff;
      }
    }
  }
  return uVar3;
}
