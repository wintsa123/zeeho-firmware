// 功能：实现 av_init_packet：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x80000000。
// 名称：av_init_packet
// 地址：0x99ac0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void av_init_packet(undefined4 *param_1)

{
  param_1[0xc] = 0;
  *(undefined8 *)(param_1 + 0x10) = 0xff;
  param_1[2] = 0;
  param_1[3] = 0x80000000;
  param_1[4] = 0;
  param_1[5] = 0x80000000;
  *(undefined8 *)(param_1 + 0x12) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xd] = 0;
  *param_1 = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  return;
}
