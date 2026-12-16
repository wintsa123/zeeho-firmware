// 功能：实现 av_md5_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x10325476、0x98badcfe、0xefcdab89。
// 名称：av_md5_init
// 地址：0x24658
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_md5_init(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 9) = 0x10325476;
  *(undefined4 *)((int)param_1 + 0x4c) = 0x98badcfe;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 10) = 0xefcdab89;
  *(undefined4 *)((int)param_1 + 0x54) = 0x67452301;
  return;
}
