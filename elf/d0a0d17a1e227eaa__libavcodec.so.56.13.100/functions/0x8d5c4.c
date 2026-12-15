// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_bprint_init、FUN_0008d39c、av_realloc、av_mallocz、av_bprint_finalize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008d5c4
// 地址：0x8d5c4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0008d5c4(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_420 [4];
  uint local_41c;
  uint uStack_418;

  av_bprint_init(auStack_420,0,0xffffffff);
  iVar1 = FUN_0008d39c(auStack_420,param_2,param_3,param_4,param_5);
  iVar5 = iVar1;
  if (-1 < iVar1) {
    if ((local_41c < uStack_418) &&
       (iVar5 = av_realloc(*(undefined4 *)(param_1 + 0x10),(*(int *)(param_1 + 0xc) + 1) * 4),
       iVar5 != 0)) {
      *(int *)(param_1 + 0x10) = iVar5;
      iVar6 = *(int *)(param_1 + 0xc);
      uVar3 = *(uint *)(param_1 + 8);
      if (*(uint *)(param_1 + 8) < (uint)(param_4 * 10)) {
        uVar3 = param_4 * 10;
      }
      *(uint *)(param_1 + 8) = uVar3;
      uVar2 = av_mallocz(100);
      iVar4 = *(int *)(param_1 + 0xc);
      *(undefined4 *)(iVar5 + iVar6 * 4) = uVar2;
      iVar5 = *(int *)(iVar5 + iVar4 * 4);
      *(undefined4 *)(iVar5 + 0x54) = 3;
      iVar5 = av_bprint_finalize(auStack_420,iVar5 + 0x5c);
      if (-1 < iVar5) {
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
        return iVar1;
      }
    }
    else {
      iVar5 = -0xc;
    }
  }
  av_bprint_finalize(auStack_420,0);
  return iVar5;
}
