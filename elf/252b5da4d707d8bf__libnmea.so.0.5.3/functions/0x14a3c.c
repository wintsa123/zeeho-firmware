// 功能：实现 nmea_atoi：处理相关业务逻辑；调用 memcpy、strtol，根据条件分支处理，返回处理结果。
// 名称：nmea_atoi
// 地址：0x14a3c
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

long nmea_atoi(void *param_1,size_t param_2,int param_3)

{
  char *__nptr;
  long lVar1;
  char *pcStack_114;
  undefined1 auStack_110 [260];

  if ((int)param_2 < 0x100) {
    __nptr = memcpy(auStack_110,param_1,param_2);
    __nptr[param_2] = '\0';
    lVar1 = strtol(__nptr,&pcStack_114,param_3);
    return lVar1;
  }
  return 0;
}
