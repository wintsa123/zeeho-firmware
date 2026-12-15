// 功能：内部函数：作为内部辅助例程执行数据处理；调用 open、__errno_location、strerror、FUN_000204c8、read，使用字符串 "/dev/urandom"，并访问全局量 DAT_001727d4，根据条件分支处理。
// 名称：FUN_000b40f0
// 地址：0xb40f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b40f0(void)

{
  int __fd;
  int *piVar1;
  char *pcVar2;
  ssize_t sVar3;

  if (DAT_001727d4 != 0x14) {
    __fd = open("/dev/urandom",0x800);
    if (__fd < 0) {
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      FUN_000204c8(5,"random: Cannot open /dev/urandom: %s",pcVar2);
      return 0xffffffff;
    }
    sVar3 = read(__fd,&DAT_001727b8 + DAT_001727d4,0x14 - DAT_001727d4);
    if (sVar3 < 0) {
      piVar1 = __errno_location();
      sVar3 = 0;
      pcVar2 = strerror(*piVar1);
      FUN_000204c8(5,"random: Cannot read from /dev/urandom: %s",pcVar2);
    }
    close(__fd);
    FUN_000204c8(2,"random: Got %u/%u random bytes",sVar3,0x14 - DAT_001727d4);
    DAT_001727d4 = DAT_001727d4 + sVar3;
    if (DAT_001727d4 == 0x14) {
      if (DAT_001727d0 < 2) {
        DAT_001727d0 = 2;
      }
      FUN_000b3fcc();
    }
    else {
      FUN_000204c8(3,"random: Only %u/%u bytes of strong random data available",DAT_001727d4,0x14);
      if ((DAT_001727d0 < 2) && (DAT_001727d0 * 10 + DAT_001727b4 < 0x3e9)) {
        FUN_000204c8(3,"random: Not enough entropy pool available for secure operations");
        return 0;
      }
      FUN_000204c8(3,"random: Allow operation to proceed based on internal entropy");
    }
  }
  return 1;
}
