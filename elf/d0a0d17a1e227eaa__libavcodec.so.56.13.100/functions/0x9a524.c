// 功能：将调用转交给 av_image_fill_arrays。
// 名称：avpicture_fill
// 地址：0x9a524
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avpicture_fill(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5)

{
  av_image_fill_arrays(param_1,param_1 + 0x20,param_2,param_3,param_4,param_5,1);
  return;
}
