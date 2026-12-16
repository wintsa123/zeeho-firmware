// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d0dc、FUN_4202cd6c，读写参数对象字段。
// 名称：FUN_4201f44c
// 地址：0x4201f44c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201f44c(ushort *param_1,byte *param_2)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  bVar1 = *param_2;
  piVar2 = *(int **)(param_2 + 0xc);
  iVar3 = *(int *)(param_2 + 0x10);
  uVar5 = *(undefined4 *)(param_2 + 4);
  uVar4 = *(undefined4 *)(param_2 + 8);
  param_1[0] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(int **)(param_1 + 6) = piVar2;
  *(int *)(param_1 + 8) = iVar3;
  *(undefined4 *)(param_1 + 2) = uVar5;
  *(undefined4 *)(param_1 + 4) = uVar4;
  *param_1 = *param_1 & 0xfe00 | (ushort)bVar1;
  bVar1 = *(byte *)(*piVar2 + iVar3);
  *(int *)(param_1 + 4) = iVar3 + 1;
  *(int **)(param_1 + 2) = piVar2;
  *(uint *)(param_1 + 8) = (uint)bVar1 + iVar3 + 1 + 1;
  FUN_4202d0dc();
  iVar3 = FUN_4202cd6c();
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1 + iVar3 & -iVar3;
  return;
}
