// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00，包含循环遍历，读写参数对象字段。
// 名称：FUN_00267380
// 地址：0x267380
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00267380(int param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  uVar7 = (uint)*(ushort *)(param_1 + 0x161a);
  uVar6 = (uint)*(ushort *)(param_1 + 0x1618);
  iVar5 = uVar7 * -0x20;
  iVar4 = (uVar7 - uVar6) * -0x20;
  puVar3 = (undefined2 *)(param_1 + 0xe42);
  do {
    uVar2 = FUN_003e7d00(iVar5,uVar6);
    iVar5 = iVar5 + uVar7;
    puVar1 = puVar3 + 1;
    *puVar1 = uVar2;
    uVar2 = FUN_003e7d00(iVar4,uVar6);
    iVar4 = iVar4 + (uVar7 - uVar6);
    puVar3[0x41] = uVar2;
    puVar3 = puVar1;
  } while (puVar1 != (undefined2 *)(param_1 + 0xec2));
  return;
}
