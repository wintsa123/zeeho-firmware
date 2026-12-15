// 功能：实现 av_hash_final_hex：处理相关业务逻辑；调用 av_hash_get_size、av_hash_final、snprintf，使用字符串 "%02x"，根据条件分支处理，包含循环遍历。
// 名称：av_hash_final_hex
// 地址：0x2171c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_hash_final_hex(undefined4 param_1,int param_2,size_t param_3)

{
  uint uVar1;
  size_t __maxlen;
  size_t sVar2;
  byte *pbVar3;
  uint uVar4;
  byte bStack_59;
  byte local_58 [64];

  uVar1 = av_hash_get_size();
  av_hash_final(param_1,local_58);
  uVar4 = (int)param_3 / 2;
  if (uVar1 <= (uint)((int)param_3 / 2)) {
    uVar4 = uVar1;
  }
  if (uVar4 != 0) {
    pbVar3 = &bStack_59;
    __maxlen = param_3;
    do {
      pbVar3 = pbVar3 + 1;
      sVar2 = __maxlen - 2;
      snprintf((char *)((param_2 + param_3) - __maxlen),__maxlen,"%02x",(uint)*pbVar3);
      __maxlen = sVar2;
    } while (sVar2 != param_3 + uVar4 * -2);
  }
  return;
}
