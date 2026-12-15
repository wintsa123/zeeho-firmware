// 功能：将调用转交给 av_murmur3_init_seeded。
// 名称：av_murmur3_init
// 地址：0x24d04
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_murmur3_init(undefined4 param_1,undefined4 param_2)

{
  av_murmur3_init_seeded(param_1,param_2,0xdaddca55,0x725acc55);
  return;
}
