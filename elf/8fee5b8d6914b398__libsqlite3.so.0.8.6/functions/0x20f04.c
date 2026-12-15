// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021014，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00020f04
// 地址：0x20f04
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined8 FUN_00020f04(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;

  iVar4 = *param_2;
  if (iVar4 < 1) {
    return 0;
  }
  puVar1 = (undefined4 *)param_2[1];
  uVar5 = 0;
  uVar6 = 0;
  puVar2 = puVar1;
  do {
    puVar3 = puVar2 + 5;
    uVar7 = FUN_00021014(param_1,*puVar2);
    uVar5 = uVar5 | (uint)uVar7;
    uVar6 = uVar6 | (uint)((ulonglong)uVar7 >> 0x20);
    puVar2 = puVar3;
  } while (puVar3 != puVar1 + iVar4 * 5);
  return CONCAT44(uVar6,uVar5);
}
