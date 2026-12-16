// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_00027898，操作全局量 DAT_000b30f8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002aa78
// 地址：0x2aa78
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0002aa78(int param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;

  if (param_2 == 0) {
    FUN_000a8b30(param_1 + 0x38,0x56c);
  }
  puVar2 = (undefined2 *)(param_1 + 0x716);
  puVar1 = &DAT_000b30f8;
  do {
    puVar2 = puVar2 + 1;
    *puVar2 = *puVar1;
    puVar1 = puVar1 + 1;
  } while (puVar2 != (undefined2 *)(param_1 + 0x736));
  FUN_000a8b30(param_1 + 0x5dc,0x130);
  *(undefined1 *)(param_1 + 0x70c) = 0;
  puVar3 = (undefined4 *)(param_1 + 0x5a4);
  do {
    puVar4 = puVar3 + 1;
    *puVar3 = 0x40;
    puVar3[7] = 0;
    puVar3 = puVar4;
  } while ((undefined4 *)(param_1 + 0x5c0) != puVar4);
  FUN_00027898(param_1 + 0x834);
  *(undefined1 *)(param_1 + 0x716) = 0;
  *(undefined4 *)(param_1 + 0x7a4) = 0;
  *(undefined2 *)(param_1 + 0x830) = 0x100;
  return;
}
