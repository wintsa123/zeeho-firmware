// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007d594，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00017ce0
// 地址：0x17ce0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00017ce0(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int extraout_r1;
  int extraout_r1_00;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;

  uVar6 = *(undefined4 *)(param_1 + 0x2c);
  iVar7 = *(int *)(param_1 + 0x30);
  uVar4 = param_4;
  FUN_0007d594(param_3,uVar6,param_3,param_4,param_4);
  iVar1 = *(int *)(iVar7 + extraout_r1 * 4);
  puVar5 = (undefined4 *)(iVar7 + extraout_r1 * 4);
  if (param_2 != iVar1) {
    do {
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar2 + 0x10);
    } while (iVar1 != param_2);
    puVar5 = (undefined4 *)(iVar2 + 0x10);
  }
  uVar3 = *(undefined4 *)(param_2 + 0x10);
  *puVar5 = uVar3;
  *(uint *)(param_2 + 8) = param_4;
  FUN_0007d594(param_4,uVar6,iVar1,uVar3,uVar4);
  uVar4 = *(uint *)(param_1 + 0x20);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar7 + extraout_r1_00 * 4);
  *(int *)(iVar7 + extraout_r1_00 * 4) = param_2;
  if (uVar4 < param_4) {
    *(uint *)(param_1 + 0x20) = param_4;
  }
  return;
}
