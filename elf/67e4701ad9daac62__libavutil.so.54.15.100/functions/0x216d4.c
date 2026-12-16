// 功能：实现 av_hash_final_bin：处理相关业务逻辑；调用 av_hash_get_size、av_hash_final、memcpy、memset，根据条件分支处理，读写参数对象字段。
// 名称：av_hash_final_bin
// 地址：0x216d4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_hash_final_bin(undefined4 param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint __n;
  undefined1 auStack_58 [64];

  uVar1 = av_hash_get_size();
  av_hash_final(param_1,auStack_58);
  __n = param_3;
  if (uVar1 <= param_3) {
    __n = uVar1;
  }
  memcpy(param_2,auStack_58,__n);
  if (uVar1 < param_3) {
    memset((void *)((int)param_2 + uVar1),0,param_3 - uVar1);
    return;
  }
  return;
}
