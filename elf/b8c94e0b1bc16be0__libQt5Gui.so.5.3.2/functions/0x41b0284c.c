// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_41ad6a76，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b0284c
// 地址：0x41b0284c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0284c(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  puVar5 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar2 = operator_new(0x10);
    puVar5 = puVar5 + 1;
    puVar4 = (undefined4 *)*puVar5;
    *puVar2 = *puVar4;
    FUN_41ad6a76();
    bVar1 = *(byte *)(puVar4 + 3);
    puVar2[1] = puVar4[1];
    uVar3 = puVar4[2];
    *param_1 = puVar2;
    puVar2[2] = uVar3;
    *(byte *)(puVar2 + 3) = *(byte *)(puVar2 + 3) & 0xf0 | bVar1 & 0xf;
  }
  return;
}
