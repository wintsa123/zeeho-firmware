// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000764cc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000767e4
// 地址：0x767e4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000767e4(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;

  puVar11 = (undefined4 *)(param_2 * 0x18 + param_1[8]);
  puVar10 = (undefined4 *)(param_3 * 0x18 + param_1[8]);
  uVar1 = *puVar11;
  uVar3 = puVar11[1];
  uVar6 = puVar11[2];
  uVar8 = puVar11[3];
  uVar2 = puVar11[4];
  uVar4 = puVar11[5];
  uVar5 = puVar10[1];
  uVar7 = puVar10[2];
  uVar9 = puVar10[3];
  *puVar11 = *puVar10;
  puVar11[1] = uVar5;
  puVar11[2] = uVar7;
  puVar11[3] = uVar9;
  uVar5 = puVar10[5];
  puVar11[4] = puVar10[4];
  puVar11[5] = uVar5;
  *puVar10 = uVar1;
  puVar10[1] = uVar3;
  puVar10[2] = uVar6;
  puVar10[3] = uVar8;
  puVar10[4] = uVar2;
  puVar10[5] = uVar4;
  if (param_2 < 4) {
    if (3 < param_3) {
      FUN_000764cc(*param_1,param_1[param_2 + 0x11]);
      param_1[param_2 + 0x11] = 0;
      return;
    }
    uVar1 = param_1[param_2 + 0x11];
    param_1[param_2 + 0x11] = param_1[param_3 + 0x11];
    param_1[param_3 + 0x11] = uVar1;
  }
  return;
}
