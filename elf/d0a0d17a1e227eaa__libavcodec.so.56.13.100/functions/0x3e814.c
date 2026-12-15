// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_crc_init，操作全局量 DAT_007abb7c、DAT_007adb80，根据条件分支处理。
// 名称：FUN_0003e814
// 地址：0x3e814
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0003e814(void)

{
  if (DAT_007abb7c == 0) {
    av_crc_init(&DAT_007adb80,0,8,99,0x1000);
    av_crc_init(&DAT_007acb80,0,8,0x1d,0x1000);
    av_crc_init(&DAT_007abb80,0,0x10,0x2d,0x1000);
    DAT_007abb7c = 1;
  }
  return;
}
