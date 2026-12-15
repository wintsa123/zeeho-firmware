// 功能：实现 av_timecode_make_mpeg_tc_string：处理相关业务逻辑；调用 snprintf，使用字符串 "%02u:%02u:%02u%c%02u"，根据条件分支处理，返回处理结果。
// 名称：av_timecode_make_mpeg_tc_string
// 地址：0x3cd90
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

char * av_timecode_make_mpeg_tc_string(char *param_1,uint param_2)

{
  uchar param6;

  if ((param_2 & 0x1000000) == 0) {
    param6 = ':';
  }
  else {
    param6 = ';';
  }
  snprintf(param_1,0x10,"%02u:%02u:%02u%c%02u",(param_2 & 0xffffff) >> 0x13,
           (param_2 & 0x7ffff) >> 0xd,(param_2 & 0xfff) >> 6,param6,param_2 & 0x3f);
  return param_1;
}
