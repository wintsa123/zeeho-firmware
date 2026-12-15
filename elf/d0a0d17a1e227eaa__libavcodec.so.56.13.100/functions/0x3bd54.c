// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep、FUN_0009fdb4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0003bd54
// 地址：0x3bd54
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0003bd54(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = param_1;
  do {
    if (*(int *)(iVar4 + 8) != 0) {
      for (iVar5 = 0; iVar5 < (int)(uint)*(byte *)(iVar4 + 4); iVar5 = iVar5 + 1) {
        iVar6 = iVar5 * 0x150;
        av_freep(*(int *)(iVar4 + 8) + iVar6 + 0x28);
        av_freep(*(int *)(iVar4 + 8) + iVar6 + 0x2c);
        av_freep(*(int *)(iVar4 + 8) + iVar6 + 0x30);
        av_freep(*(int *)(iVar4 + 8) + iVar6 + 0x34);
        iVar2 = *(int *)(iVar4 + 8) + iVar6;
        if (*(int *)(iVar2 + 0x88) != 0) {
          FUN_0009fdb4(iVar2 + 0x84);
        }
        iVar2 = 0;
        while( true ) {
          iVar3 = *(int *)(iVar4 + 8) + iVar6;
          if (*(int *)(iVar3 + 0x11c) <= iVar2) break;
          iVar1 = iVar2 * 0x28;
          iVar2 = iVar2 + 1;
          av_freep(iVar1 + *(int *)(iVar3 + 0x120) + 0x20);
        }
        av_freep(iVar3 + 0x120);
      }
    }
    iVar5 = iVar4 + 0xc;
    av_freep(iVar4 + 8);
    *(undefined1 *)(iVar4 + 4) = 0;
    iVar4 = iVar5;
  } while (iVar5 != param_1 + 0x24);
  return;
}
