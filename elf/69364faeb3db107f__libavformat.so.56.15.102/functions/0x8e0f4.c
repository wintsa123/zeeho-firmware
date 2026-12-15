// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008e05c、av_free、av_freep、avformat_close_input、avpriv_mpegts_parse_close，操作全局量 LAB_0008e18c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008e0f4
// 地址：0x8e0f4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0008e0f4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0xc);
  FUN_0008e05c(param_1,0);
  iVar2 = *(int *)(iVar5 + 8);
  iVar1 = *(int *)(iVar5 + 0xc);
  if (0 < iVar2) {
    iVar4 = 0;
    do {
      while (iVar3 = *(int *)(iVar1 + iVar4 * 4), iVar3 != 0) {
        if ((*(int *)(iVar3 + 0x4b0) != 0) && (*(int *)(iVar3 + 0x4b4) != 0)) {
          (**(code **)(*(int *)(iVar3 + 0x4b0) + 0x4c))();
        }
        if (0 < *(int *)(iVar3 + 0x498)) {
          iVar1 = 0;
          do {
            iVar2 = iVar1 * 4;
            iVar1 = iVar1 + 1;
            av_free(*(undefined4 *)(*(int *)(iVar3 + 0x49c) + iVar2));
          } while (iVar1 < *(int *)(iVar3 + 0x498));
        }
        av_freep(iVar3 + 0x49c);
        if (0 < *(int *)(iVar3 + 0x4a0)) {
          iVar1 = 0;
          do {
            iVar2 = iVar1 * 4;
            iVar1 = iVar1 + 1;
            av_free(*(undefined4 *)(*(int *)(iVar3 + 0x4a4) + iVar2));
          } while (iVar1 < *(int *)(iVar3 + 0x4a0));
        }
        iVar4 = iVar4 + 1;
        av_freep(iVar3 + 0x4a4);
        av_free(iVar3);
        iVar2 = *(int *)(iVar5 + 8);
        iVar1 = *(int *)(iVar5 + 0xc);
        if (iVar2 <= iVar4) goto LAB_0008e18c;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
LAB_0008e18c:
  av_free();
  if (*(int *)(iVar5 + 0x126c) != 0) {
    avformat_close_input(iVar5 + 0x126c);
  }
  if (*(int *)(iVar5 + 0x1678) != 0) {
    avpriv_mpegts_parse_close();
  }
  av_free(*(undefined4 *)(iVar5 + 0x16a0));
  av_free(*(undefined4 *)(iVar5 + 0x1690),extraout_r1,extraout_r2,param_4);
  return;
}
