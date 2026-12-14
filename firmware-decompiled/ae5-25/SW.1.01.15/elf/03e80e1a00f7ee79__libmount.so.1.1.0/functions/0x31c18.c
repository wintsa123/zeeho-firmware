// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 opendir、getpid、fprintf、__errno_location、FUN_00031be0，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_00031c18
// 地址：0x31c18
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined8 FUN_00031c18(char *param_1)

{
  FILE *pFVar1;
  DIR *__dirp;
  int iVar2;
  __pid_t _Var3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 local_1028;
  undefined8 local_1020;
  undefined8 local_1018;
  undefined4 local_1008;
  undefined4 local_1004;
  undefined4 local_ff8;
  undefined4 local_ff4;
  undefined4 uStack_ff0;
  undefined4 local_fec;
  int local_fe8;
  int local_fa8;
  undefined4 local_fa0;
  undefined4 uStack_f9c;
  ushort local_f85;
  char acStack_f82 [3934];

  __dirp = opendir(param_1);
  pFVar1 = stderr;
  if (__dirp == (DIR *)0x0) {
    if ((int)(DAT_00058808 << 0x13) < 0) {
      uVar6 = 0xffffffff;
      uVar5 = 0xffffffff;
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
      piVar4 = __errno_location();
      FUN_00031be0("opendir() failed for \"%s\" [errno=%d %m]",param_1,*piVar4);
    }
    else {
      uVar5 = 0xffffffff;
      uVar6 = uVar5;
    }
    goto LAB_00031ce0;
  }
  iVar2 = dirfd(__dirp);
  pFVar1 = stderr;
  if (iVar2 < 0) {
    if ((int)(DAT_00058808 << 0x13) < 0) {
      uVar6 = 0xffffffff;
      uVar5 = 0xffffffff;
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
      piVar4 = __errno_location();
      FUN_00031be0("dirfd(opendir()) failed for \"%s\" [errno=%d %m]",param_1,*piVar4);
    }
    else {
LAB_00031cd4:
      uVar5 = 0xffffffff;
      uVar6 = 0xffffffff;
    }
  }
  else {
    uVar6 = 0xffffffff;
    uVar5 = 0xffffffff;
    memset(&local_1028,0,0x1000);
    local_fe8 = 1;
    local_1028 = 1;
    local_1008 = 0xffffffff;
    local_ff8 = 0xffffffff;
    local_1004 = 0xffffffff;
    local_ff4 = 0xffffffff;
    uStack_ff0 = 0x54;
    local_fec = 0x54;
    local_1020 = 6;
    local_1018 = 6;
    iVar2 = ioctl(iVar2,0xd0009411,&local_1028);
    pFVar1 = stderr;
    if (iVar2 < 0) {
      if (-1 < (int)(DAT_00058808 << 0x13)) goto LAB_00031cd4;
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
      piVar4 = __errno_location();
      FUN_00031be0("ioctl() failed for \"%s\" [errno=%d %m]",param_1,*piVar4);
    }
    else if (local_fe8 == 0) {
      if (-1 < (int)(DAT_00058808 << 0x13)) goto LAB_00031cd4;
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
      FUN_00031be0("root tree dir object id not found");
    }
    else if ((int)(DAT_00058808 << 0x13) < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
      FUN_00031be0("found %d root tree dir object id items",local_fe8);
      pFVar1 = stderr;
      if (local_fa8 == 0x54) {
        uVar7 = DAT_00058808 & 0x1000;
        iVar2 = strncmp("default",acStack_f82,(uint)local_f85);
        pFVar1 = stderr;
        if (iVar2 == 0) {
          uVar5 = uStack_f9c;
          uVar6 = local_fa0;
          if (uVar7 != 0) {
            _Var3 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
            FUN_00031be0("\"default\" id is %llu");
          }
        }
        else {
          if (uVar7 == 0) goto LAB_00031cd4;
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
          FUN_00031be0("\"default\" id not found in tree root");
        }
      }
      else {
        if (-1 < (int)(DAT_00058808 << 0x13)) goto LAB_00031cd4;
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","BTRFS");
        FUN_00031be0("unexpected type found: %d",local_fa8);
      }
    }
    else {
      if ((local_fa8 != 0x54) ||
         (iVar2 = strncmp("default",acStack_f82,(uint)local_f85), iVar2 != 0)) goto LAB_00031cd4;
      uVar5 = uStack_f9c;
      uVar6 = local_fa0;
    }
  }
  closedir(__dirp);
LAB_00031ce0:
  return CONCAT44(uVar5,uVar6);
}
