// 功能：实现 nmea_printf：处理相关业务逻辑；调用 vsnprintf、nmea_calc_crc、snprintf、memset，使用字符串 "*%02X\r "，根据条件分支处理，读写参数对象字段。
// 名称：nmea_printf
// 地址：0x14a54
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

size_t nmea_printf(char *param_1,size_t param_2,char *param_3,undefined4 param_4)

{
  size_t sVar1;
  uint param3;
  int iVar2;
  undefined4 uStack_4;

  if ((int)param_2 < 1) {
    sVar1 = 0;
  }
  else {
    uStack_4 = param_4;
    sVar1 = vsnprintf(param_1,param_2,param_3,&uStack_4);
    if (0 < (int)sVar1) {
      param3 = nmea_calc_crc(param_1 + 1,sVar1 - 1);
      iVar2 = snprintf(param_1 + sVar1,param_2 - sVar1,"*%02X\r\n",param3);
      sVar1 = sVar1 + iVar2;
    }
    if ((int)param_2 < (int)sVar1 || (int)sVar1 < 0) {
      memset(param_1,0x20,param_2);
      sVar1 = param_2;
    }
  }
  return sVar1;
}
