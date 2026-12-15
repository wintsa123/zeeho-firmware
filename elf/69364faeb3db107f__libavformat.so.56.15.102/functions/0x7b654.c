// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_free_packet、av_freep、avformat_close_input、av_free，操作全局量 LAB_0007b692，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007b654
// 地址：0x7b654
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0007b654(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = param_1[1];
  if (0 < iVar3) {
    iVar2 = param_1[2];
    iVar4 = 0;
    do {
      iVar1 = *(int *)(iVar2 + iVar4 * 4);
      while (iVar1 != 0) {
        iVar3 = iVar4 * 4;
        av_free_packet();
        iVar4 = iVar4 + 1;
        av_freep(param_1[2] + iVar3);
        iVar3 = param_1[1];
        if (iVar3 <= iVar4) goto LAB_0007b692;
        iVar2 = param_1[2];
        iVar1 = *(int *)(iVar2 + iVar4 * 4);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
LAB_0007b692:
  if (*param_1 != 0) {
    avformat_close_input(param_1);
  }
  av_freep(param_1 + 3);
  av_freep(param_1 + 2);
  av_free(param_1);
  return;
}
