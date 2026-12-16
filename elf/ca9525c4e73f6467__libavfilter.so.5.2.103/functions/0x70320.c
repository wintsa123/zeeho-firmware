// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、VectorSignedToFloat、av_malloc，使用字符串 "none"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00070320
// 地址：0x70320
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00070320(undefined4 param_1,uint *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint in_fpscr;

  uVar1 = param_2[2];
  if (uVar1 == 0) {
    pcVar2 = "none";
  }
  else if ((int)uVar1 < 0) {
    pcVar2 = "blur";
  }
  else {
    pcVar2 = "sharpen";
  }
  uVar3 = *param_2;
  uVar5 = param_2[1];
  if ((uVar3 & uVar5 & 1) == 0) {
    av_log(param_1,0x10,"Invalid even size for %s matrix size %dx%d\n",param_3,uVar3,uVar5);
    return 0xffffffea;
  }
  VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  av_log(param_1,0x28,"effect:%s type:%s msize_x:%d msize_y:%d amount:%0.2f\n",pcVar2,param_3,uVar3,
         uVar5);
  if (0 < (int)param_2[4]) {
    puVar6 = param_2 + 6;
    iVar4 = 0;
    do {
      uVar1 = param_4 + param_2[3] * 2;
      if (0x1ffffffe < uVar1) {
        param_2[iVar4 + 7] = 0;
        return 0xfffffff4;
      }
      uVar1 = av_malloc(uVar1 * 4);
      iVar4 = iVar4 + 1;
      puVar6 = puVar6 + 1;
      *puVar6 = uVar1;
      if (uVar1 == 0) {
        return 0xfffffff4;
      }
    } while (iVar4 < (int)(param_2[4] * 2));
  }
  return 0;
}
