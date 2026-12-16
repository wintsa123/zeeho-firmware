// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getuid、getrlimit、__errno_location、FUN_00034e20、FUN_00031f58，使用字符串 "__rlimit_resource"，根据条件分支处理，返回处理结果。
// 名称：FUN_00036540
// 地址：0x36540
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */

undefined4 FUN_00036540(uint param_1,undefined4 param_2)

{
  __uid_t _Var1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  rlimit local_20;

  _Var1 = getuid();
  if (_Var1 == 0) {
    iVar2 = getrlimit(RLIMIT_NOFILE,&local_20);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      uVar4 = FUN_00034e20(*piVar3);
      uVar5 = FUN_00031f58(*piVar3);
      FUN_00024214(param_2,uVar4,"Failed to get fd limit: %s",uVar5);
      return 0;
    }
    bVar6 = 0xfffffffe < local_20.rlim_cur;
    if (local_20.rlim_cur != 0xffffffff) {
      bVar6 = param_1 <= local_20.rlim_cur;
    }
    if ((!bVar6) &&
       (local_20.rlim_cur = param_1, local_20.rlim_max = param_1,
       iVar2 = setrlimit(RLIMIT_NOFILE,&local_20), iVar2 < 0)) {
      piVar3 = __errno_location();
      uVar4 = FUN_00034e20(*piVar3);
      uVar5 = FUN_00031f58(*piVar3);
      FUN_00024214(param_2,uVar4,"Failed to set fd limit to %u: %s",param_1,uVar5);
      return 0;
    }
  }
  return 1;
}
