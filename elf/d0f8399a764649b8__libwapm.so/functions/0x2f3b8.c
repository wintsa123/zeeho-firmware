// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002f3b8
// 地址：0x2f3b8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0002f3b8(int param_1)

{
  short *psVar1;
  int *piVar2;
  short *psVar3;
  short *psVar4;
  int *piVar5;

  memcpy(*(void **)(param_1 + 0x3e60),*(void **)(param_1 + 0x3e5c),0x82);
  psVar1 = *(short **)(param_1 + 0x3e5c);
  piVar5 = *(int **)(param_1 + 0x3e64);
  piVar2 = piVar5;
  psVar3 = psVar1;
  do {
    psVar4 = psVar3 + 4;
    *piVar2 = (int)*psVar3 << 0x10;
    piVar2[1] = (int)psVar3[1] << 0x10;
    piVar2[2] = (int)psVar3[2] << 0x10;
    piVar2[3] = (int)psVar3[3] << 0x10;
    piVar2 = piVar2 + 4;
    psVar3 = psVar4;
  } while (psVar1 + 0x40 != psVar4);
  piVar5[0x40] = (int)psVar1[0x40] << 0x10;
  return;
}
