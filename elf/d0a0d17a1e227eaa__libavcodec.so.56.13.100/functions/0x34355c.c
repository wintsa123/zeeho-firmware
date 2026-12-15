// 功能：实现 av_log_missing_feature：输出日志或调试信息；调用 av_log、av_log_ask_for_sample，使用字符串 "%s is not implemented. Update your FFmpeg ver…"，根据条件分支处理。
// 名称：av_log_missing_feature
// 地址：0x34355c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_log_missing_feature(undefined4 param_1,undefined4 param_2,int param_3)

{
  av_log(param_1,0x18,
         "%s is not implemented. Update your FFmpeg version to the newest one from Git. If the problem still occurs, it means that your file has a feature which has not been implemented.\n"
         ,param_2);
  if (param_3 == 0) {
    return;
  }
  av_log_ask_for_sample(param_1,0);
  return;
}
