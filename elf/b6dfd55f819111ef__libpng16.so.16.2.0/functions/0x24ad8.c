// 功能：实现 png_write_png：设置、写入或发送数据；调用 png_write_info、png_set_invert_mono、png_set_shift、png_set_packing、png_set_swap_alpha，操作全局量 LAB_00024b2e，根据条件分支处理，读写参数对象字段。
// 名称：png_write_png
// 地址：0x24ad8
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_write_png(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  png_write_info();
  if ((int)(param_3 << 0x1a) < 0) {
    png_set_invert_mono(param_1);
  }
  if (((int)(param_3 << 0x19) < 0) && (*(int *)(param_2 + 8) << 0x1e < 0)) {
    png_set_shift(param_1,param_2 + 0x94);
  }
  if ((int)(param_3 << 0x1d) < 0) {
    png_set_packing(param_1);
  }
  if ((int)(param_3 << 0x17) < 0) {
    png_set_swap_alpha(param_1);
  }
  if ((param_3 & 0x1000) == 0) {
    if (-1 < (int)(param_3 << 0x14)) goto LAB_00024b2e;
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  png_set_filler(param_1,0,uVar1);
LAB_00024b2e:
  if ((int)(param_3 << 0x18) < 0) {
    png_set_bgr(param_1);
  }
  if ((int)(param_3 << 0x16) < 0) {
    png_set_swap(param_1);
  }
  if ((int)(param_3 << 0x1c) < 0) {
    png_set_packswap(param_1);
  }
  if ((int)(param_3 << 0x15) < 0) {
    png_set_invert_alpha(param_1);
  }
  if (*(int *)(param_2 + 8) << 0x10 < 0) {
    png_write_image(param_1,*(undefined4 *)(param_2 + 0x108));
  }
  png_write_end(param_1,param_2);
  return;
}
