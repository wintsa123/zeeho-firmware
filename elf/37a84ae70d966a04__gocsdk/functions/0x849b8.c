// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_000849b8
// 地址：0x849b8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000849b8(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  puVar1 = param_1 + 0xc;
  puVar2 = param_1 + 0x20;
  puVar3 = param_1 + 0x26;
  puVar5 = param_1;
  do {
    *puVar5 = 0;
    puVar5[1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    *puVar2 = 0;
    puVar4 = puVar3 + 1;
    *puVar3 = 0;
    puVar1 = puVar1 + 2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar4;
    puVar5 = puVar5 + 2;
  } while (puVar4 != param_1 + 0x2c);
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  return;
}
