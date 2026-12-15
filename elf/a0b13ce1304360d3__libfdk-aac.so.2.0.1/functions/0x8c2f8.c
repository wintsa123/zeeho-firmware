// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_0008c2dc，操作全局量 PTR_DAT_000e58dc、PTR_DAT_000e57e8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008c2f8
// 地址：0x8c2f8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0008c2f8(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;

  FUN_000a8b30(param_1,0x3d4);
  if (param_4 == 0) {
    ppuVar1 = &PTR_DAT_000e58dc;
  }
  else {
    ppuVar1 = &PTR_DAT_000e57e8;
  }
  param_1[0x20] = param_3;
  param_1[0x21] = ppuVar1;
  if (0 < param_3) {
    iVar3 = 0;
    puVar4 = param_1 + 0x2c;
    puVar2 = param_1;
    do {
      FUN_000a8b30(puVar4,0x4c);
      puVar2[0xb] = 0;
      puVar2[0x22] = 0;
      iVar3 = iVar3 + 1;
      puVar2 = puVar2 + 1;
      *puVar2 = 0;
      puVar4 = puVar4 + 0x13;
    } while (iVar3 < (int)param_1[0x20]);
  }
  FUN_0008c2dc(param_1,param_2);
  return 0;
}
