// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_41dd96a8、FUN_41dd9748、FUN_41dda89c、free，操作全局量 DAT_41e6307c、DAT_41e630a0，根据条件分支处理。
// 名称：FUN_41dd9adc
// 地址：0x41dd9adc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dd9adc(char *param_1)

{
  int iVar1;
  char *local_1c [2];

  local_1c[0] = param_1;
  memset(&DAT_41e6307c,0,0x4c);
  DAT_41e630a0 = &DAT_41e45c00;
  DAT_41e63078 = &DAT_41e45c00;
  iVar1 = FUN_41dd96a8(local_1c,0);
  if ((iVar1 == 0) || (iVar1 = FUN_41dd9748(local_1c,0), iVar1 == 0)) {
    daylight = 0;
    if (DAT_41e630b4 != DAT_41e6308c) {
      daylight = 1;
    }
  }
  else if (*local_1c[0] == '\0') {
    DAT_41e630a0 = DAT_41e63078;
    DAT_41e630b4 = DAT_41e6308c;
    daylight = 0;
  }
  else {
    iVar1 = FUN_41dd96a8(local_1c,1);
    if (iVar1 != 0) {
      FUN_41dd9748(local_1c,1);
      if (((*local_1c[0] == '\0') || ((*local_1c[0] == ',' && (local_1c[0][1] == '\0')))) &&
         (FUN_41dda89c(DAT_41e63078,DAT_41e630a0,DAT_41e6308c,DAT_41e630b4), DAT_41e646b8 != 0)) {
        free(DAT_41e63074);
        DAT_41e63074 = (void *)0x0;
        return;
      }
    }
    iVar1 = FUN_41dd98a4(local_1c,0);
    if (iVar1 != 0) {
      FUN_41dd98a4(local_1c,1);
    }
    daylight = (uint)(DAT_41e630b4 != DAT_41e6308c);
  }
  timezone = -DAT_41e6308c;
  tzname._4_4_ = DAT_41e630a0;
  tzname._0_4_ = DAT_41e63078;
  return;
}
