// 功能：实现 av_timecode_make_smpte_tc_string：处理相关业务逻辑；调用 snprintf，使用字符串 "%02u:%02u:%02u%c%02u"，根据条件分支处理，返回处理结果。
// 名称：av_timecode_make_smpte_tc_string
// 地址：0x3ccf0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

char * av_timecode_make_smpte_tc_string(char *param_1,uint param_2,int param_3,uint param_4)

{
  char *pcVar1;
  uchar param6;
  uint param3;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = param_2 & 0xf;
  if (uVar2 < 10) {
    param_4 = param_2 & 0xff;
  }
  uVar3 = (param_2 & 0xfffff) >> 0x10;
  if (uVar2 < 10) {
    param3 = (param_4 & 0x3f) >> 4;
    pcVar1 = (char *)0xa;
  }
  else {
    param3 = 0;
    pcVar1 = param_1;
  }
  uVar4 = (param_2 & 0xfffffff) >> 0x18;
  if (uVar2 < 10) {
    param3 = (int)(short)pcVar1 * (int)(short)param3 + uVar2;
  }
  uVar2 = (param_2 & 0xfff) >> 8;
  if (uVar2 < 10) {
    uVar2 = (short)(((param_2 & 0xffff) >> 8 & 0x7f) >> 4) * 10 + uVar2;
  }
  else {
    uVar2 = 0;
  }
  if (uVar3 < 10) {
    uVar3 = (short)(((param_2 & 0xffffff) >> 0x10 & 0x7f) >> 4) * 10 + uVar3;
  }
  else {
    uVar3 = 0;
  }
  if (uVar4 < 10) {
    uVar4 = (short)((param_2 >> 0x18 & 0x3f) >> 4) * 10 + uVar4;
  }
  else {
    uVar4 = 0;
  }
  if (((uint)(param_3 == 0) & param_2 >> 0x1e) == 0) {
    param6 = ':';
  }
  else {
    param6 = ';';
  }
  snprintf(param_1,0x10,"%02u:%02u:%02u%c%02u",param3,uVar2,uVar3,param6,uVar4);
  return param_1;
}
