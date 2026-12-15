// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f04、FUN_00021014，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00020f48
// 地址：0x20f48
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined8 FUN_00020f48(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;

  if (param_2 == (int *)0x0) {
    return 0;
  }
  uVar2 = 0;
  uVar3 = 0;
  do {
    piVar4 = (int *)param_2[7];
    if (*param_2 != 0) {
      uVar6 = FUN_00020f04(param_1);
      uVar2 = uVar2 | (uint)uVar6;
      uVar3 = uVar3 | (uint)((ulonglong)uVar6 >> 0x20);
    }
    if (param_2[9] != 0) {
      uVar6 = FUN_00020f04(param_1);
      uVar2 = uVar2 | (uint)uVar6;
      uVar3 = uVar3 | (uint)((ulonglong)uVar6 >> 0x20);
    }
    if (param_2[0xb] != 0) {
      uVar6 = FUN_00020f04(param_1);
      uVar2 = uVar2 | (uint)uVar6;
      uVar3 = uVar3 | (uint)((ulonglong)uVar6 >> 0x20);
    }
    uVar6 = FUN_00021014(param_1,param_2[8]);
    uVar7 = FUN_00021014(param_1,param_2[10]);
    uVar2 = uVar2 | (uint)uVar6 | (uint)uVar7;
    uVar3 = uVar3 | (uint)((ulonglong)uVar6 >> 0x20) | (uint)((ulonglong)uVar7 >> 0x20);
    if ((piVar4 != (int *)0x0) && (iVar1 = *piVar4, 0 < iVar1)) {
      iVar5 = 0;
      do {
        uVar8 = FUN_00020f48(param_1,piVar4[7]);
        iVar5 = iVar5 + 1;
        uVar9 = FUN_00021014(param_1,piVar4[0xe]);
        uVar2 = uVar2 | (uint)(uVar8 | uVar9);
        uVar3 = uVar3 | (uint)((uVar8 | uVar9) >> 0x20);
        piVar4 = piVar4 + 0x12;
      } while (iVar1 != iVar5);
    }
    param_2 = (int *)param_2[0xc];
  } while (param_2 != (int *)0x0);
  return CONCAT44(uVar3,uVar2);
}
