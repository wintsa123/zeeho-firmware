// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 block、getpid、fprintf、FUN_00018b78、strcmp，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：FUN_00018bb0
// 地址：0x18bb0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00018c9c) */

undefined4 FUN_00018bb0(char *param_1,undefined4 param_2)

{
  FILE *pFVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  __pid_t _Var5;
  stat64 sStack_1088;
  char local_1020 [16];
  uint local_1010;
  undefined4 auStack_100c [1020];

  pFVar1 = stderr;
  if (DAT_0004f5b4 << 0x18 < 0) {
    _Var5 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libblkid","EVALUATE");
    FUN_00018b78("evaluating by udev %s=%s",param_1,param_2);
  }
  iVar2 = strcmp(param_1,"UUID");
  if (iVar2 == 0) {
    builtin_strncpy(local_1020 + 0xc,"-uui",4);
    local_1010 = CONCAT13(local_1010._3_1_,0x2f64);
  }
  else {
    iVar2 = strcmp(param_1,"LABEL");
    if (iVar2 == 0) {
      builtin_strncpy(local_1020 + 0xc,"-lab",4);
      local_1010._0_1_ = 'e';
      local_1010._1_1_ = 'l';
      local_1010._2_1_ = '/';
      local_1010._3_1_ = '\0';
    }
    else {
      iVar2 = strcmp(param_1,"PARTLABEL");
      if (iVar2 == 0) {
        builtin_strncpy(local_1020 + 0xc,"-par",4);
        local_1010._0_1_ = 't';
        local_1010._1_1_ = 'l';
        local_1010._2_1_ = 'a';
        local_1010._3_1_ = 'b';
        auStack_100c[0]._0_1_ = 'e';
        auStack_100c[0]._1_1_ = 'l';
        auStack_100c[0]._2_1_ = '/';
        auStack_100c[0]._3_1_ = '\0';
      }
      else {
        iVar2 = strcmp(param_1,"PARTUUID");
        pFVar1 = stderr;
        if (iVar2 == 0) {
          builtin_strncpy(local_1020 + 0xc,"-par",4);
          local_1010._0_1_ = 't';
          local_1010._1_1_ = 'u';
          local_1010._2_1_ = 'u';
          local_1010._3_1_ = 'i';
          auStack_100c[0]._0_1_ = 'd';
          auStack_100c[0]._1_1_ = '/';
          auStack_100c[0]._2_1_ = '\0';
        }
        else {
          if (((*param_1 != 'I') || (param_1[1] != 'D')) || (param_1[2] != '\0')) {
            if (DAT_0004f5b4 << 0x18 < 0) {
              _Var5 = getpid();
              fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libblkid","EVALUATE");
              FUN_00018b78("unsupported token %s",param_1);
              return 0;
            }
            return 0;
          }
          builtin_strncpy(local_1020 + 0xc,"-id/",4);
          local_1010 = local_1010 & 0xffffff00;
        }
      }
    }
  }
  builtin_strncpy(local_1020,"/dev/disk/by",0xc);
  sVar3 = strlen(local_1020);
  iVar2 = blkid_encode_string(param_2,local_1020 + sVar3,0x1000 - sVar3);
  pFVar1 = stderr;
  if (iVar2 == 0) {
    if (DAT_0004f5b4 << 0x18 < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libblkid","EVALUATE");
      FUN_00018b78("expected udev link: %s",local_1020);
    }
    iVar2 = __xstat64(3,local_1020,&sStack_1088);
    pFVar1 = stderr;
    if (iVar2 == 0) {
      if ((sStack_1088.st_mode & 0xf000) == 0x6000) {
        uVar4 = FUN_00029a24(local_1020);
        return uVar4;
      }
    }
    else if (DAT_0004f5b4 << 0x18 < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libblkid","EVALUATE");
      FUN_00018b78("failed to evaluate by udev");
    }
  }
  return 0;
}
