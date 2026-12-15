// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、malloc，使用字符串 "SWAP offset %d is out of swap bounds. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012ea2
// 地址：0x12ea2
// 组件：procrank
// 反编译器：Ghidra 12.2

void FUN_00012ea2(int param_1,uint param_2)

{
  uint *puVar1;
  short *psVar2;

  if (*(int *)(param_1 + 0x14) != 0) {
    if (**(uint **)(param_1 + 0x14) < param_2) {
      fprintf(stderr,"SWAP offset %d is out of swap bounds.\n",param_2);
    }
    else {
      if (*(short *)(param_2 * 2 + *(int *)(*(int *)(param_1 + 0x14) + 4)) == -1) {
        fprintf(stderr,"SWAP offset %d ref. count if overflowing ushort type.\n",param_2);
      }
      else {
        psVar2 = (short *)(param_2 * 2 + *(int *)(*(int *)(param_1 + 0x14) + 4));
        *psVar2 = *psVar2 + 1;
      }
      puVar1 = malloc(8);
      if (puVar1 != (uint *)0x0) {
        *puVar1 = param_2;
        puVar1[1] = 0;
        **(undefined4 **)(param_1 + 0x1c) = puVar1;
        *(uint **)(param_1 + 0x1c) = puVar1 + 1;
      }
    }
  }
  return;
}
