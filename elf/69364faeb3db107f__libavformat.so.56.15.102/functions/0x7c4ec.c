// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、av_realloc_array、av_freep，操作全局量 LAB_0007c52a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007c4ec
// 地址：0x7c4ec
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0007c4ec(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *local_2c [2];

  if (param_2 == -0x80000000 && param_4 == -0x80000000) {
LAB_0007c52a:
    uVar2 = 0;
  }
  else {
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0xbc)) {
      iVar5 = *(int *)(param_1 + 0xb8);
      do {
        piVar1 = (int *)(iVar5 + 8);
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 0xc;
        if (*piVar1 == 4) goto LAB_0007c52a;
      } while (iVar4 != *(int *)(param_1 + 0xbc));
    }
    local_2c[0] = (int *)av_mallocz(0x10);
    if (local_2c[0] == (int *)0x0) {
      uVar2 = 0xfffffff4;
    }
    else {
      iVar4 = av_realloc_array(*(undefined4 *)(param_1 + 0xb8),*(int *)(param_1 + 0xbc) + 1,0xc);
      if (iVar4 != 0) {
        iVar5 = *(int *)(param_1 + 0xbc) + 1;
        *(int *)(param_1 + 0xbc) = iVar5;
        *(int *)(param_1 + 0xb8) = iVar4;
        iVar3 = iVar5 * 0xc + -0xc;
        iVar5 = iVar4 + iVar3;
        *(undefined4 *)(iVar5 + 8) = 4;
        *(int **)(iVar4 + iVar3) = local_2c[0];
        *(undefined4 *)(iVar5 + 4) = 0x10;
        *local_2c[0] = param_2;
        local_2c[0][1] = param_3;
        local_2c[0][2] = param_4;
        local_2c[0][3] = param_5;
        return 0;
      }
      av_freep(local_2c);
      uVar2 = 0xfffffff4;
    }
  }
  return uVar2;
}
