// 功能：实现 av_frame_side_data_name：处理相关业务逻辑；使用字符串 "AVPanScan"，按多分支选择处理路径，返回处理结果。
// 名称：av_frame_side_data_name
// 地址：0x21410
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

char * av_frame_side_data_name(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "AVPanScan";
  case 1:
    return "ATSC A53 Part 4 Closed Captions";
  case 2:
    return "Stereoscopic 3d metadata";
  case 3:
    return "AVMatrixEncoding";
  case 4:
    return "Metadata relevant to a downmix procedure";
  case 5:
    return "AVReplayGain";
  case 6:
    return "3x3 displaymatrix";
  default:
    return (char *)0x0;
  case 8:
    return "Motion vectors";
  }
}
