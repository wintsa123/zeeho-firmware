// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000750a0
// 地址：0x750a0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000750a0(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  piVar5 = *(int **)(param_1 + 0xc);
  if (0 < piVar5[1]) {
    iVar4 = 0;
    iVar1 = 0;
    do {
      av_freep(*piVar5 + iVar4);
      iVar3 = *piVar5 + iVar4;
      iVar6 = iVar1 + 1;
      if ((*(int *)(iVar3 + 0x54) != 0) &&
         (pcVar2 = *(code **)(*(int *)(iVar3 + 0x54) + 0x20), pcVar2 != (code *)0x0)) {
        (*pcVar2)(param_1,iVar1);
        iVar3 = *piVar5 + iVar4;
      }
      av_freep(iVar3 + 0x188);
      iVar1 = *piVar5 + iVar4;
      iVar4 = iVar4 + 400;
      av_freep(iVar1 + 0x180);
      iVar1 = iVar6;
    } while (iVar6 < piVar5[1]);
  }
  piVar5[1] = 0;
  av_freep(piVar5);
  return 0;
}
