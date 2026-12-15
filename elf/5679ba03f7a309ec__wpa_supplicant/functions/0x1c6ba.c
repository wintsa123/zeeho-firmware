// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_000202dc、FUN_000202fa、FUN_0001a300、FUN_0002abe0，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001c6ba
// 地址：0x1c6ba
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001c6ba(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  free(*(void **)(param_1 + 0x10));
  FUN_000202dc(*(undefined4 *)(param_1 + 0x6c));
  free(*(void **)(param_1 + 0x7c));
  FUN_000202dc(*(undefined4 *)(param_1 + 0x70));
  free(*(void **)(param_1 + 0x74));
  free(*(void **)(param_1 + 0x1b0));
  FUN_000202fa(*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xac));
  free(*(void **)(param_1 + 0xb0));
  free(*(void **)(param_1 + 0xb8));
  free(*(void **)(param_1 + 0xc0));
  FUN_000202fa(*(undefined4 *)(param_1 + 200),*(undefined4 *)(param_1 + 0xcc));
  FUN_000202fa(*(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xd4));
  FUN_0001a300(param_1 + 0xd8);
  FUN_0001a300(param_1 + 0x120);
  FUN_0001a300(param_1 + 0x168);
  free(*(void **)(param_1 + 0x1b4));
  free(*(void **)(param_1 + 0x1b8));
  free(*(void **)(param_1 + 0x1bc));
  free(*(void **)(param_1 + 0x1c0));
  free(*(void **)(param_1 + 0x1c4));
  free(*(void **)(param_1 + 0x1e4));
  free(*(void **)(param_1 + 0x1ec));
  FUN_000202fa(*(undefined4 *)(param_1 + 500),*(undefined4 *)(param_1 + 0x1f8));
  FUN_000202dc(*(undefined4 *)(param_1 + 0x204));
  free(*(void **)(param_1 + 0x20c));
  free(*(void **)(param_1 + 0x240));
  free(*(void **)(param_1 + 0x298));
  free(*(void **)(param_1 + 0x2a4));
  free(*(void **)(param_1 + 0x29c));
  free(*(void **)(param_1 + 0x2a8));
  free(*(void **)(param_1 + 0x20));
  free(*(void **)(param_1 + 0x28));
  free(*(void **)(param_1 + 0x34c));
  free(*(void **)(param_1 + 0x36c));
  FUN_000202fa(*(undefined4 *)(param_1 + 0x370),*(undefined4 *)(param_1 + 0x374));
  free(*(void **)(param_1 + 0x37c));
  free(*(void **)(param_1 + 900));
  while ((piVar1 = *(int **)(param_1 + 0x2b0), piVar1 != (int *)(param_1 + 0x2b0) &&
         (piVar1 != (int *)0x0))) {
    iVar2 = *piVar1;
    piVar3 = (int *)piVar1[1];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    *piVar1 = 0;
    piVar1[1] = 0;
    FUN_000202fa(piVar1,0x30);
  }
  FUN_0002abe0(*(undefined4 *)(param_1 + 0x78));
  FUN_000202fa(param_1,0x3c0);
  return;
}
