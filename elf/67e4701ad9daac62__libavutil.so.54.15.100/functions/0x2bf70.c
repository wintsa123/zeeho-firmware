// 功能：实现 av_sub_q：处理相关业务逻辑；调用 av_add_q。
// 名称：av_sub_q
// 地址：0x2bf70
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
av_sub_q(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  av_add_q(param_1,param_2,param_3,-param_4,param_5);
  return param_1;
}
