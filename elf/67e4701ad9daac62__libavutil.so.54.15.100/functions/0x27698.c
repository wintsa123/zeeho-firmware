// 功能：将调用转交给 av_opt_set_dict2。
// 名称：av_opt_set_dict
// 地址：0x27698
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_opt_set_dict(undefined4 param_1,undefined4 param_2)

{
  av_opt_set_dict2(param_1,param_2,0);
  return;
}
