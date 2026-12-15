// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00036f38、FUN_00036f6c、waitpid、kill、__errno_location，使用字符串 "Babysitter process not available to be reaped…"，并访问全局量 LAB_0003741c，根据条件分支处理。
// 名称：FUN_000373d4
// 地址：0x373d4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000373d4(int *param_1)

{
  __pid_t _Var1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_14;

  iVar4 = *param_1;
  *param_1 = iVar4 + -1;
  if (iVar4 + -1 != 0) {
    return;
  }
  FUN_00036f38();
  FUN_00036f6c(param_1);
  if (param_1[4] < 1) {
    iVar4 = param_1[6];
    goto joined_r0x00037426;
  }
  _Var1 = waitpid(param_1[4],&iStack_14,1);
  if (_Var1 == 0) {
    kill(param_1[4],9);
    do {
      _Var1 = waitpid(param_1[4],&iStack_14,0);
      if (-1 < _Var1) goto LAB_0003741c;
      piVar2 = __errno_location();
      iVar4 = *piVar2;
    } while (iVar4 == 4);
LAB_00037430:
    if (iVar4 == 10) {
      FUN_0002f488("Babysitter process not available to be reaped; should not happen\n");
    }
    else {
      uVar3 = FUN_00031f58(iVar4);
      FUN_0002f488("Unexpected error %d in waitpid() for babysitter: %s\n",iVar4,uVar3);
    }
  }
  else if (_Var1 < 0) {
    piVar2 = __errno_location();
    iVar4 = *piVar2;
    goto LAB_00037430;
  }
LAB_0003741c:
  iVar4 = param_1[6];
  param_1[4] = -1;
joined_r0x00037426:
  if (iVar4 != 0) {
    FUN_0002e824();
  }
  FUN_000305a8(param_1[1]);
  FUN_000305a8(param_1);
  return;
}
