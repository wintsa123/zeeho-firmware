// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、WebRtcSpl_ZerosArrayW16，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000329d8
// 地址：0x329d8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_000329d8(int param_1,int param_2,short param_3)

{
  short sVar1;
  short *__dest;
  short *psVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short *psVar7;

  sVar1 = *(short *)(param_1 + 0xc28);
  __dest = (short *)(param_1 + 0x208);
  psVar2 = (short *)(param_1 + 0x2f38);
  psVar7 = __dest;
  for (iVar4 = 0; iVar4 < sVar1; iVar4 = iVar4 + 1) {
    iVar6 = (int)(short)((int)*(short *)(*(int *)(param_1 + 4) + iVar4 * 2) * (int)*psVar2 + 0x2000
                        >> 0xe) * (int)param_3 + 0x1000;
    iVar5 = iVar6 >> 0xd;
    if (iVar6 < 0x10000000) {
      if (iVar5 < -0x8000) {
        iVar5 = -0x8000;
      }
      else {
        iVar5 = (int)(short)iVar5;
      }
    }
    else {
      iVar5 = 0x7fff;
    }
    iVar5 = *psVar7 + iVar5;
    if (iVar5 < 0x8000) {
      if (iVar5 < -0x8000) {
        sVar3 = -0x8000;
      }
      else {
        sVar3 = (short)iVar5;
      }
    }
    else {
      sVar3 = 0x7fff;
    }
    *psVar7 = sVar3;
    psVar2 = psVar2 + 1;
    psVar7 = psVar7 + 1;
  }
  iVar5 = *(int *)(param_1 + 0x2f34);
  psVar2 = __dest;
  for (iVar4 = 0; iVar4 < iVar5; iVar4 = iVar4 + 1) {
    *(short *)(param_2 + iVar4 * 2) = *psVar2;
    psVar2 = psVar2 + 1;
  }
  memcpy(__dest,__dest + iVar5,(*(short *)(param_1 + 0xc28) - iVar5) * 2);
  WebRtcSpl_ZerosArrayW16
            (__dest + ((int)*(short *)(param_1 + 0xc28) - *(int *)(param_1 + 0x2f34)),
             (int)(short)*(int *)(param_1 + 0x2f34));
  return;
}
