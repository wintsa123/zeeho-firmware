// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、av_sha_alloc、memcpy、av_sha_init、av_sha_update，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00083974
// 地址：0x83974
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_00083974(int param_1,int param_2,int param_3,void *param_4,size_t param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bStack_81;
  byte local_80 [64];
  undefined1 auStack_40 [32];

  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  memset(local_80 + 4,0,0x5c);
  iVar1 = av_sha_alloc();
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    if ((int)param_5 < 0x40) {
      memcpy(local_80,param_4,param_5);
    }
    else {
      av_sha_init(iVar1,0x100);
      av_sha_update(iVar1,param_4,param_5);
      av_sha_final(iVar1,local_80);
    }
    pbVar4 = &bStack_81;
    pbVar3 = pbVar4;
    do {
      pbVar3 = pbVar3 + 1;
      *pbVar3 = *pbVar3 ^ 0x36;
    } while (pbVar3 != local_80 + 0x3f);
    av_sha_init(iVar1,0x100);
    av_sha_update(iVar1,local_80,0x40);
    if (param_3 < 1) {
      av_sha_update(iVar1,param_1,param_2);
    }
    else {
      av_sha_update(iVar1,param_1,param_3);
      av_sha_update(iVar1,param_3 + 0x20 + param_1,(param_2 - param_3) + -0x20);
    }
    av_sha_final(iVar1,auStack_40);
    do {
      pbVar4 = pbVar4 + 1;
      *pbVar4 = *pbVar4 ^ 0x6a;
    } while (pbVar4 != local_80 + 0x3f);
    av_sha_init(iVar1,0x100);
    av_sha_update(iVar1,local_80,0x60);
    av_sha_final(iVar1,param_6);
    av_free(iVar1);
    uVar2 = 0;
  }
  return uVar2;
}
