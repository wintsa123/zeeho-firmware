// 功能：实现 nmea_time_now：处理相关业务逻辑；调用 time、gmtime，读写参数对象字段。
// 名称：nmea_time_now
// 地址：0x149a8
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

void nmea_time_now(int *param_1)

{
  tm *ptVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  time_t atStack_1c [2];

  time(atStack_1c);
  ptVar1 = gmtime(atStack_1c);
  iVar6 = ptVar1->tm_mon;
  iVar4 = ptVar1->tm_hour;
  iVar5 = ptVar1->tm_mday;
  *param_1 = ptVar1->tm_year;
  iVar3 = ptVar1->tm_sec;
  iVar2 = ptVar1->tm_min;
  param_1[1] = iVar6;
  param_1[2] = iVar5;
  param_1[3] = iVar4;
  param_1[4] = iVar2;
  param_1[5] = iVar3;
  param_1[6] = 0;
  return;
}
