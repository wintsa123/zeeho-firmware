// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 socketpair、__errno_location、FUN_4202f008、FUN_42031990、FUN_4202eac8，使用字符串 "Failed to create socket pair: %s"，并访问全局量 LAB_42030212，根据条件分支处理。
// 名称：FUN_420301e8
// 地址：0x420301e8
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_420301e8(char *param_1,char **param_2,undefined4 param_3)

{
  FILE *param0;
  int iVar1;
  __pid_t _Var2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  char *param3;
  int local_28;
  uint local_24;

  iVar1 = socketpair(1,0x80001,0,&local_28);
  if (iVar1 < 0) {
    piVar5 = __errno_location();
    iVar1 = *piVar5;
    if (iVar1 == 0x5b || iVar1 == 0x16) {
      iVar1 = socketpair(1,1,0,&local_28);
      if (-1 < iVar1) {
        FUN_4202f008(local_28);
        FUN_4202f008(local_24);
        goto LAB_42030212;
      }
      iVar1 = *piVar5;
    }
    uVar3 = FUN_42031990(iVar1);
    uVar4 = FUN_4202eac8(*piVar5);
    dbus_set_error(param_3,uVar3,"Failed to create socket pair: %s",uVar4);
    local_28 = -1;
  }
  else {
LAB_42030212:
    _Var2 = fork();
    if (_Var2 < 0) {
      piVar5 = __errno_location();
      uVar3 = FUN_42031990(*piVar5);
      uVar4 = FUN_4202eac8(*piVar5);
      dbus_set_error(param_3,uVar3,"Failed to fork() to call %s: %s",param_1,uVar4);
      close(local_28);
      close(local_24);
      local_28 = -1;
    }
    else {
      if (_Var2 == 0) {
        close(local_28);
        dup2(local_24,0);
        dup2(local_24,1);
        if (1 < local_24) {
          close(local_24);
        }
        FUN_42030128();
        execvp(param_1,param_2);
        param0 = _DAT_83eac350;
        piVar5 = __errno_location();
        param3 = (char *)FUN_4202eac8(*piVar5);
        fprintf(param0,"Failed to execute process %s: %s\n",param_1,param3);
                    /* WARNING: Subroutine does not return */
        _exit(1);
      }
      close(local_24);
      iVar1 = FUN_4202f388(local_28,param_3);
      if (iVar1 == 0) {
        close(local_28);
        local_28 = -1;
      }
    }
  }
  return local_28;
}
