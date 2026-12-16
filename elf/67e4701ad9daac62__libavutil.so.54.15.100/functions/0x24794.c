// 功能：实现 av_md5_sum：处理相关业务逻辑；调用 av_md5_init、av_md5_update、av_md5_final。
// 名称：av_md5_sum
// 地址：0x24794
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_md5_sum(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_70 [92];

  av_md5_init(auStack_70);
  av_md5_update(auStack_70,param_2,param_3);
  av_md5_final(auStack_70,param_1);
  return;
}
