// 功能：实现 av_image_get_buffer_size：检查条件或比较数据并返回判断结果；调用 av_pix_fmt_desc_get、av_image_check_size、av_image_fill_arrays，根据条件分支处理，返回处理结果。
// 名称：av_image_get_buffer_size
// 地址：0x2234c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_image_get_buffer_size(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];

  iVar1 = av_pix_fmt_desc_get();
  if ((iVar1 == 0) || (iVar2 = av_image_check_size(param_2,param_3,0), iVar2 < 0)) {
    param_3 = -0x16;
  }
  else if ((*(byte *)(iVar1 + 7) & 0x40) == 0) {
    param_3 = av_image_fill_arrays
                        (auStack_38,auStack_28,*(byte *)(iVar1 + 7) & 0x40,param_1,param_2,param_3,
                         param_4);
  }
  else {
    param_3 = param_3 * param_2;
  }
  return param_3;
}
