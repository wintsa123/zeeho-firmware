// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、WebRtcSpl_ComplexBitReverse、WebRtcSpl_ComplexFFT，操作全局量 DAT_000459c0，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002f61c
// 地址：0x2f61c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0002f61c(void *param_1,int param_2,int param_3,uint param_4)

{
  short *psVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;

  memset(param_1,0,0x200);
  iVar2 = 0;
  psVar1 = (short *)(param_2 + -2);
  psVar3 = (short *)&WebRtcAecm_kSqrtHanning;
  psVar4 = (short *)&DAT_000459c0;
  do {
    *(short *)((int)param_1 + iVar2 * 4) =
         (short)((int)(short)((int)psVar1[1] << (param_4 & 0xff)) * (int)*psVar3 >> 0xe);
    *(short *)((int)param_1 + iVar2 * 4 + 0x100) =
         (short)((int)(short)((int)psVar1[0x41] << (param_4 & 0xff)) * (int)*psVar4 >> 0xe);
    iVar2 = iVar2 + 1;
    psVar1 = psVar1 + 1;
    psVar3 = psVar3 + 1;
    psVar4 = psVar4 + -1;
  } while (iVar2 != 0x40);
  WebRtcSpl_ComplexBitReverse(param_1,7);
  WebRtcSpl_ComplexFFT(param_1,7,1);
  iVar2 = 0;
  do {
    *(undefined2 *)(param_3 + iVar2 * 4) = *(undefined2 *)((int)param_1 + iVar2 * 4);
    *(short *)(param_3 + 2 + iVar2 * 4) = -*(short *)((int)param_1 + iVar2 * 4 + 2);
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x40);
  return;
}
