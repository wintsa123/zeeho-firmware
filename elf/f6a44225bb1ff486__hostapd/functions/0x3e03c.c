// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_000337a0、socket、__errno_location、strerror，使用字符串 "VLAN: Set interface %s up"，根据条件分支处理，返回处理结果。
// 名称：FUN_0003e03c
// 地址：0x3e03c
// 组件：hostapd
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003e01e) */

undefined4 FUN_0003e03c(undefined4 param_1)

{
  int __fd;
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  FUN_000337a0(2,"VLAN: Set interface %s up",param_1);
  __fd = socket(2,1,0);
  if (__fd < 0) {
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    FUN_000337a0(5,"VLAN: %s: socket(AF_INET,SOCK_STREAM) failed: %s","ifconfig_helper",pcVar2);
  }
  else {
    uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_38 = 0;
    local_28 = 0;
    local_20 = 0;
    uStack_24 = uStack_34;
    uStack_1c = uStack_34;
    FUN_000342de(&local_38,param_1,0x10);
    iVar3 = ioctl(__fd,0x8913,&local_38);
    if (iVar3 == 0) {
      local_28 = local_28 | 1;
      iVar3 = ioctl(__fd,0x8914,&local_38);
      if (iVar3 == 0) {
        close(__fd);
        return 0;
      }
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      FUN_000337a0(5,"VLAN: %s: ioctl(SIOCSIFFLAGS) failed for interface %s (up=%d): %s",
                   "ifconfig_helper",param_1,1,pcVar2);
    }
    else {
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      FUN_000337a0(5,"VLAN: %s: ioctl(SIOCGIFFLAGS) failed for interface %s: %s","ifconfig_helper",
                   param_1,pcVar2);
    }
    close(__fd);
  }
  return 0xffffffff;
}
