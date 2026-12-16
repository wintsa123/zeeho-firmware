// 功能：内部函数：作为内部辅助例程执行数据处理；调用 tzset、time、gmtime、mktime，操作全局量 DAT_000271b8。
// 名称：FUN_000146d0
// 地址：0x146d0
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void FUN_000146d0(undefined4 param_1,time_t param_2,undefined4 param_3)

{
  tm *__tp;
  time_t tVar1;
  time_t local_c;
  undefined4 uStack_8;

  local_c = param_2;
  uStack_8 = param_3;
  tzset();
  local_c = time((time_t *)0x0);
  __tp = gmtime(&local_c);
  __tp->tm_isdst = -1;
  tVar1 = mktime(__tp);
  DAT_000271b8 = tVar1 - local_c;
  return;
}
