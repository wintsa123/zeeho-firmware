// 功能：实现 nmea_atof：处理相关业务逻辑；调用 memcpy、strtod，根据条件分支处理，返回处理结果。
// 名称：nmea_atof
// 地址：0x14a48
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_atof(void *param_1,size_t param_2)

{
  char *__nptr;
  double dVar1;
  char *pcStack_10c;
  undefined1 auStack_108 [256];

  if ((int)param_2 < 0x100) {
    __nptr = memcpy(auStack_108,param_1,param_2);
    __nptr[param_2] = '\0';
    dVar1 = strtod(__nptr,&pcStack_10c);
    return SUB84(dVar1,0);
  }
  return 0;
}
