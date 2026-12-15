// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032a1e、FUN_000329f6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00033766
// 地址：0x33766
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00033766(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int local_30;
  int iStack_2c;

  iVar7 = param_2;
  local_30 = param_1;
  iStack_2c = param_2;
  while (iVar4 = iVar7 * 8, iVar7 < (param_3 + -1) / 2) {
    iVar1 = iVar7 + 1;
    iVar7 = iVar1 * 2;
    iVar1 = FUN_00032a1e(param_1 + iVar1 * 0x10,param_1 + (iVar1 * 2 + 0x1fffffff) * 8);
    if (iVar1 != 0) {
      iVar7 = iVar7 + -1;
    }
    puVar3 = (undefined4 *)(param_1 + iVar7 * 8);
    puVar5 = (undefined4 *)(iVar4 + param_1);
    uVar2 = puVar3[1];
    *puVar5 = *puVar3;
    puVar5[1] = uVar2;
  }
  if ((-1 < param_3 << 0x1f) && (iVar7 == (param_3 + -2) / 2)) {
    puVar3 = (undefined4 *)(iVar4 + param_1);
    iVar4 = param_1 + (iVar7 + 1) * 0x10;
    iVar7 = (iVar7 + 1) * 2 + -1;
    uVar2 = *(undefined4 *)(iVar4 + -4);
    *puVar3 = *(undefined4 *)(iVar4 + -8);
    puVar3[1] = uVar2;
  }
  iVar4 = (iVar7 + -1) - (iVar7 + -1 >> 0x1f);
  iStack_2c = param_5;
  local_30 = param_4;
  while( true ) {
    iVar1 = iVar4 >> 1;
    piVar6 = (int *)(param_1 + iVar7 * 8);
    if (iVar7 <= param_2) break;
    piVar8 = (int *)(param_1 + iVar1 * 8);
    iVar7 = FUN_000329f6(*(undefined4 *)(param_1 + iVar1 * 8),&local_30);
    if (iVar7 == 0) break;
    iVar7 = piVar8[1];
    iVar4 = (iVar1 + -1) - (iVar1 + -1 >> 0x1f);
    *piVar6 = *piVar8;
    piVar6[1] = iVar7;
    iVar7 = iVar1;
  }
  *piVar6 = local_30;
  piVar6[1] = iStack_2c;
  return;
}
