// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001e628、av_expr_free、av_mallocz，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001e6d8
// 地址：0x1e6d8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int FUN_0001e6d8(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *local_30;
  undefined4 local_2c [2];

  if (*(int *)(param_2 + 4) < 1) {
    iVar3 = -0x16;
  }
  else {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
    iVar3 = FUN_0001e628(&local_30);
    if (-1 < iVar3) {
      pcVar4 = *(char **)(param_2 + 8);
      if (*pcVar4 == ';') {
        do {
          puVar1 = local_30;
          *(char **)(param_2 + 8) = pcVar4 + 1;
          iVar3 = FUN_0001e628(local_2c,param_2);
          uVar2 = local_2c[0];
          if (iVar3 < 0) {
            av_expr_free(puVar1);
            return iVar3;
          }
          local_30 = (undefined4 *)av_mallocz(0x28);
          if (local_30 == (undefined4 *)0x0) {
            av_expr_free(puVar1);
            av_expr_free(local_2c[0]);
            return -0xc;
          }
          pcVar4 = *(char **)(param_2 + 8);
          local_30[5] = puVar1;
          local_30[2] = 0;
          local_30[3] = 0x3ff00000;
          *local_30 = 0x16;
          local_30[6] = uVar2;
        } while (*pcVar4 == ';');
      }
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
      *param_1 = local_30;
      return 0;
    }
  }
  return iVar3;
}
