// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、driver_get_goc_dir、sprintf、access、open，使用字符串 "%s/%s"，并访问全局量 DAT_00131478，根据条件分支处理。
// 名称：FUN_00019aec
// 地址：0x19aec
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00019aec(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  size_t __n;
  char acStack_128 [100];
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined2 uStack_a8;
  char acStack_a4 [32];
  char acStack_84 [104];

  if (param_1 != (char *)0x0) {
    memset(acStack_84,0,100);
    acStack_a4[0] = '\0';
    acStack_a4[1] = '\0';
    acStack_a4[2] = '\0';
    acStack_a4[3] = '\0';
    acStack_a4[4] = '\0';
    acStack_a4[5] = '\0';
    acStack_a4[6] = '\0';
    acStack_a4[7] = '\0';
    acStack_a4[8] = '\0';
    acStack_a4[9] = '\0';
    acStack_a4[10] = '\0';
    acStack_a4[0xb] = '\0';
    acStack_a4[0xc] = '\0';
    acStack_a4[0xd] = '\0';
    acStack_a4[0xe] = '\0';
    acStack_a4[0xf] = '\0';
    acStack_a4[0x10] = '\0';
    acStack_a4[0x11] = '\0';
    acStack_a4[0x12] = '\0';
    acStack_a4[0x13] = '\0';
    acStack_a4[0x14] = '\0';
    acStack_a4[0x15] = '\0';
    acStack_a4[0x16] = '\0';
    acStack_a4[0x17] = '\0';
    acStack_a4[0x18] = '\0';
    acStack_a4[0x19] = '\0';
    acStack_a4[0x1a] = '\0';
    acStack_a4[0x1b] = '\0';
    acStack_a4[0x1c] = '\0';
    acStack_a4[0x1d] = '\0';
    uStack_c4 = 0;
    uStack_c0 = 0;
    uStack_bc = 0;
    uStack_b8 = 0;
    uStack_b4 = 0;
    uStack_b0 = 0;
    uStack_ac = 0;
    uStack_a8 = 0;
    memset(acStack_128,0,100);
    uVar1 = driver_get_goc_dir();
    sprintf(&DAT_00131478,"%s/%s",uVar1,".serialno");
    uVar1 = driver_get_goc_dir();
    sprintf(acStack_128,"%s/%s",uVar1,"deviceid.jar");
    iVar2 = access(&DAT_00131478,0);
    if (iVar2 == 0) {
      iVar2 = open(&DAT_00131478,0);
      if (iVar2 == -1) {
        iVar2 = driver_get_log_level();
        if (0 < iVar2) {
          fprintf(stderr,"[GOC-E] open file error7\n%s","");
        }
      }
      else {
        read(iVar2,acStack_84,100);
        pcVar3 = strchr(acStack_84,0x3a);
        if (pcVar3 != (char *)0x0) {
          memcpy(acStack_a4,acStack_84,(int)pcVar3 - (int)acStack_84);
          __n = strlen(pcVar3 + 1);
          memcpy(&uStack_c4,pcVar3 + 1,__n);
          close(iVar2);
          iVar2 = driver_get_log_level();
          if (0 < iVar2) {
            fprintf(stderr,(char *)(FUN_00019c9a + 0x19c18),acStack_a4,FUN_00019c9a + 0x19c12);
          }
          iVar2 = driver_get_log_level();
          if (0 < iVar2) {
            fprintf(stderr,"[GOC-E] _ihui:%s%s",&uStack_c4,"\n");
          }
          strcpy(param_1,acStack_a4);
          return 1;
        }
      }
    }
    else {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] not find xdsn file%s","\n");
      }
    }
  }
  iVar2 = driver_get_log_level();
  if (0 < iVar2) {
    fprintf(stderr,"[GOC-E] err xdsn file%s","\n");
  }
  return 0;
}
