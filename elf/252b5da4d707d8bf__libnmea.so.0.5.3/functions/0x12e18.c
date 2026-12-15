// 功能：实现 nmea_generate_from：处理相关业务逻辑；调用 nmea_gen_loop、nmea_info2GPGGA、nmea_gen_GPGGA、nmea_gsv_npack、nmea_info2GPGSV，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：nmea_generate_from
// 地址：0x12e18
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

int nmea_generate_from(int param_1,int param_2,int param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_1f8 [64];
  undefined1 auStack_1b8 [84];
  undefined1 auStack_164 [92];
  undefined1 auStack_108 [96];
  undefined1 auStack_a8 [144];

  iVar3 = nmea_gen_loop(param_4,param_3);
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = 0;
  if (param_1 != 0) {
    iVar3 = 0;
    do {
      if (param_5 == 0) {
        return iVar3;
      }
      if ((int)(param_5 << 0x1f) < 0) {
        param_5 = param_5 & 0xfffffffe;
        nmea_info2GPGGA(param_3,auStack_a8);
        iVar1 = nmea_gen_GPGGA(param_1 + iVar3,param_2 - iVar3,auStack_a8);
        iVar3 = iVar3 + iVar1;
        iVar1 = param_2 - iVar3;
      }
      else if ((param_5 & 2) == 0) {
        if ((int)(param_5 << 0x1d) < 0) {
          iVar1 = param_2 - iVar3;
          iVar2 = nmea_gsv_npack(*(undefined4 *)(param_3 + 0x74));
          if ((0 < iVar2) && (0 < iVar1)) {
            iVar4 = 0;
            do {
              nmea_info2GPGSV(param_3,auStack_164,iVar4);
              iVar1 = nmea_gen_GPGSV(param_1 + iVar3,iVar1,auStack_164);
              iVar3 = iVar3 + iVar1;
              iVar1 = param_2 - iVar3;
              if (iVar2 == iVar4 + 1) break;
              iVar4 = iVar4 + 1;
            } while (0 < iVar1);
          }
          param_5 = param_5 & 0xfffffffb;
        }
        else if ((int)(param_5 << 0x1c) < 0) {
          param_5 = param_5 & 0xfffffff7;
          nmea_info2GPRMC(param_3,auStack_108);
          iVar1 = nmea_gen_GPRMC(param_1 + iVar3,param_2 - iVar3,auStack_108);
          iVar3 = iVar3 + iVar1;
          iVar1 = param_2 - iVar3;
        }
        else {
          if (-1 < (int)(param_5 << 0x1b)) {
            return iVar3;
          }
          param_5 = param_5 & 0xffffffef;
          nmea_info2GPVTG(param_3,auStack_1f8);
          iVar1 = nmea_gen_GPVTG(param_1 + iVar3,param_2 - iVar3,auStack_1f8);
          iVar3 = iVar3 + iVar1;
          iVar1 = param_2 - iVar3;
        }
      }
      else {
        param_5 = param_5 & 0xfffffffd;
        nmea_info2GPGSA(param_3,auStack_1b8);
        iVar1 = nmea_gen_GPGSA(param_1 + iVar3,param_2 - iVar3,auStack_1b8);
        iVar3 = iVar3 + iVar1;
        iVar1 = param_2 - iVar3;
      }
    } while (0 < iVar1);
  }
  return iVar3;
}
