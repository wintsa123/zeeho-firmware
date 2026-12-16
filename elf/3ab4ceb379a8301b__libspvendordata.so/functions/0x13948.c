// 功能：实现 vendor_data_lock：执行同步、等待或加解锁操作；调用 getpid、fcntl64、__errno_location、strerror、__android_log_print，使用字符串 "VENDORDATA"，根据条件分支处理，返回处理结果。
// 名称：vendor_data_lock
// 地址：0x13948
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4 vendor_data_lock(undefined4 param_1,int param_2)

{
  __pid_t _Var1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined2 local_30;
  undefined2 local_2e;
  undefined8 local_28;
  undefined8 local_20;
  __pid_t local_18;

  local_30 = (undefined2)param_2;
  local_28 = 0;
  local_2e = 0;
  local_20 = 0;
  local_18 = getpid();
  if (param_2 == 1) {
    uVar5 = 0xe;
  }
  else {
    uVar5 = 0xd;
  }
  iVar2 = fcntl64(param_1,uVar5,&local_30);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    _Var1 = local_18;
    pcVar4 = strerror(*piVar3);
    __android_log_print(6,"VENDORDATA","%s [%s %d] ERROR: (%d) fcntl: %s","vendordata.c",
                        "vendor_data_lock",0x722,_Var1,pcVar4);
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}
