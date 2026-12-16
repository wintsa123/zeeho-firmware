// 功能：实现 av_hash_final_b64：处理相关业务逻辑；调用 av_hash_get_size、av_hash_final、av_base64_encode、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：av_hash_final_b64
// 地址：0x21774
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_hash_final_b64(undefined4 param_1,void *param_2,uint param_3)

{
  int iVar1;
  uint __n;
  uint uVar2;
  undefined1 auStack_b4 [64];
  undefined1 auStack_74 [96];

  iVar1 = av_hash_get_size();
  av_hash_final(param_1,auStack_b4);
  av_base64_encode(auStack_74,0x59,auStack_b4,iVar1);
  uVar2 = ((iVar1 + 2U) / 3) * 4 + 1;
  __n = param_3;
  if (uVar2 <= param_3) {
    __n = uVar2;
  }
  memcpy(param_2,auStack_74,__n);
  if (param_3 < uVar2) {
    *(undefined1 *)((int)param_2 + (param_3 - 1)) = 0;
  }
  return;
}
