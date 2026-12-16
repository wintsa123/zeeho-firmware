// 功能：实现 sm_reduce_enc_key_size：检查条件或比较数据并返回判断结果；调用 block、memset，根据条件分支处理，读写参数对象字段。
// 名称：sm_reduce_enc_key_size
// 地址：0x268c8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00268cda) */

void sm_reduce_enc_key_size(int param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;

  if (param_2 <= smcb[0x30]) {
    bVar2 = 0xe < param_2;
    bVar1 = param_2 == 0xf;
    if (param_2 < 0x10) {
      bVar2 = param_2 <= smcb[0x31];
      bVar1 = smcb[0x31] == param_2;
    }
    if (!bVar2 || bVar1) {
      memset((void *)(param_1 + param_2),0,0x10 - param_2);
      return;
    }
  }
  return;
}
