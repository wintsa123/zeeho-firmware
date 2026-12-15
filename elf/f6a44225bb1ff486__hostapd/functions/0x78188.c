// 功能：内部函数：作为内部辅助例程执行数据处理；调用 open、__errno_location、strerror、FUN_000337a0、read，使用字符串 "/dev/urandom"，并访问全局量 DAT_000d03d4，根据条件分支处理。
// 名称：FUN_00078188
// 地址：0x78188
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00078188(void)

{
  int __fd;
  int *piVar1;
  char *pcVar2;
  ssize_t sVar3;

  if (DAT_000d03d4 != 0x14) {
    __fd = open("/dev/urandom",0x800);
    if (__fd < 0) {
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      FUN_000337a0(5,"random: Cannot open /dev/urandom: %s",pcVar2);
      return 0xffffffff;
    }
    sVar3 = read(__fd,&DAT_000d03b8 + DAT_000d03d4,0x14 - DAT_000d03d4);
    if (sVar3 < 0) {
      piVar1 = __errno_location();
      sVar3 = 0;
      pcVar2 = strerror(*piVar1);
      FUN_000337a0(5,"random: Cannot read from /dev/urandom: %s",pcVar2);
    }
    close(__fd);
    FUN_000337a0(2,"random: Got %u/%u random bytes",sVar3,0x14 - DAT_000d03d4);
    DAT_000d03d4 = DAT_000d03d4 + sVar3;
    if (DAT_000d03d4 == 0x14) {
      if (DAT_000d03d0 < 2) {
        DAT_000d03d0 = 2;
      }
      FUN_00078064();
    }
    else {
      FUN_000337a0(3,"random: Only %u/%u bytes of strong random data available",DAT_000d03d4,0x14);
      if ((DAT_000d03d0 < 2) && (DAT_000d03d0 * 10 + DAT_000d03b4 < 0x3e9)) {
        FUN_000337a0(3,"random: Not enough entropy pool available for secure operations");
        return 0;
      }
      FUN_000337a0(3,"random: Allow operation to proceed based on internal entropy");
    }
  }
  return 1;
}
