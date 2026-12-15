// 功能：实现 vendor_data_get_lock：执行同步、等待或加解锁操作；调用 open64、__errno_location、strerror、__android_log_print、vendor_data_lock，使用字符串 "/tmp/sp_vendordata_lock"，并访问全局量 DAT_000271f0，根据条件分支处理。
// 名称：vendor_data_get_lock
// 地址：0x139cc
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

undefined4
vendor_data_get_lock(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;

  iVar1 = open64("/tmp/sp_vendordata_lock",0x42,0x1a4,param_4,param_1,param_2,param_3,param_4);
  *param_1 = iVar1;
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    __android_log_print(6,"VENDORDATA","%s [%s %d] Error: %s","vendordata.c","vendor_data_get_lock",
                        0x66f,pcVar3);
  }
  else {
    iVar1 = vendor_data_lock(iVar1,1);
    if (-1 < iVar1) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_000271f0);
      return 0;
    }
    __android_log_print(6,"VENDORDATA","%s [%s %d] Error: lock write failed!","vendordata.c",
                        "vendor_data_get_lock",0x675);
    close(*param_1);
  }
  return 0xffffffff;
}
