// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_frame_unref、av_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0031b198
// 地址：0x31b198
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0031b198(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar5 = *(int *)(param_1 + 0x3c);
  if (**(int **)(iVar5 + *(int *)(iVar5 + 0x1ba4) * 4 + 0x8b8) != 0) {
    av_frame_unref();
    iVar1 = *(int *)(iVar5 + 0x1ba4) + -1;
    uVar4 = 0;
    do {
      iVar6 = uVar4 / 3 + 1;
      uVar3 = uVar4 % 3;
      uVar4 = uVar4 + 1;
      iVar2 = *(int *)(iVar5 + (uVar3 + (iVar6 + iVar1 * 4) * 4) * 4 + 0x8dc);
      if (iVar2 != 0) {
        av_free(iVar2 + (*(int *)(*(int *)(iVar5 + 0x8b8) + (uVar3 + 8) * 4) + 1) * -0x10);
        iVar1 = *(int *)(iVar5 + 0x1ba4) + -1;
        *(undefined4 *)(iVar5 + (uVar3 + (iVar6 + iVar1 * 4) * 4 + 0x236) * 4 + 4) = 0;
      }
    } while (uVar4 != 9);
  }
  return;
}
