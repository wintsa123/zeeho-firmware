// 功能：实现 mktime：处理相关业务逻辑；调用 tzset、FUN_41dd8d20、coprocessor_movefromRt，操作全局量 DAT_41e6306c，根据条件分支处理，返回处理结果。
// 名称：mktime
// 地址：0x41dd919c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

time_t mktime(tm *__tp)

{
  int iVar1;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar3;
  int local_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int local_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int local_24;
  long lStack_20;
  char *pcStack_1c;

  local_44 = __tp->tm_sec;
  iStack_40 = __tp->tm_min;
  iStack_3c = __tp->tm_hour;
  iStack_38 = __tp->tm_mday;
  local_34 = __tp->tm_mon;
  iStack_30 = __tp->tm_year;
  iStack_2c = __tp->tm_wday;
  iStack_28 = __tp->tm_yday;
  local_24 = __tp->tm_isdst;
  lStack_20 = __tp->tm_gmtoff;
  pcStack_1c = __tp->tm_zone;
  tzset();
  uVar3 = FUN_41dd8d20(&local_44,0x41dd8a71,&DAT_41e6306c);
  iVar2 = (int)uVar3;
  if (iVar2 >> 0x1f == (int)((ulonglong)uVar3 >> 0x20)) {
    __tp->tm_sec = local_44;
    __tp->tm_min = iStack_40;
    __tp->tm_hour = iStack_3c;
    __tp->tm_mday = iStack_38;
    __tp->tm_mon = local_34;
    __tp->tm_year = iStack_30;
    __tp->tm_wday = iStack_2c;
    __tp->tm_yday = iStack_28;
    __tp->tm_isdst = local_24;
    __tp->tm_gmtoff = lStack_20;
    __tp->tm_zone = pcStack_1c;
  }
  else {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    iVar2 = -1;
    *(undefined4 *)((undefined *)0x8 + iVar1) = 0x4b;
  }
  return iVar2;
}
