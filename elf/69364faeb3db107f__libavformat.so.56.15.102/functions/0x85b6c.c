// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、FUN_00085930、av_free，使用字符串 "RTP: missed %d packets "，并访问全局量 LAB_00085ba4，根据条件分支处理。
// 名称：FUN_00085b6c
// 地址：0x85b6c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00085b6c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  ushort *puVar2;
  uint uVar3;
  undefined4 uVar4;

  if (*(int *)(param_1 + 0x20c) < 1) {
    return 0xffffffff;
  }
  puVar2 = *(ushort **)(param_1 + 0x208);
  if (puVar2 == (ushort *)0x0) {
    uVar3 = (uint)_LIBAVFORMAT_56;
  }
  else {
    uVar3 = (uint)*puVar2;
    if (uVar3 == (*(ushort *)(param_1 + 0x10) + 1 & 0xffff)) goto LAB_00085ba4;
  }
  uVar1 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
  }
  av_log(uVar1,0x18,"RTP: missed %d packets\n",(uVar3 - *(ushort *)(param_1 + 0x10)) + -1);
  puVar2 = *(ushort **)(param_1 + 0x208);
LAB_00085ba4:
  uVar1 = FUN_00085930(param_1,param_2,*(undefined4 *)(puVar2 + 2),*(undefined4 *)(puVar2 + 4));
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x208) + 0x18);
  av_free(*(undefined4 *)(*(int *)(param_1 + 0x208) + 4));
  av_free(*(undefined4 *)(param_1 + 0x208));
  *(undefined4 *)(param_1 + 0x208) = uVar4;
  *(int *)(param_1 + 0x20c) = *(int *)(param_1 + 0x20c) + -1;
  return uVar1;
}
