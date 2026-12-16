// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x6e657261、0x6c796765、0x6e646f83，返回处理结果。
// 名称：FUN_00147148
// 地址：0x147148
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00147148(undefined8 *param_1,undefined8 *param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;

  iVar1 = *(int *)((int)param_1 + 0x2c);
  uVar7 = (uint)((ulonglong)*param_2 >> 0x20);
  uVar6 = (uint)*param_2;
  if (iVar1 == 0) {
    iVar1 = 0x10;
  }
  uVar5 = (uint)((ulonglong)param_2[1] >> 0x20);
  uVar4 = (uint)param_2[1];
  if (param_4 == 0) {
    param_4 = 4;
  }
  *(int *)((int)param_1 + 0x34) = param_4;
  if (param_3 == 0) {
    param_3 = 2;
  }
  bVar8 = iVar1 == 0x10;
  *(int *)(param_1 + 6) = param_3;
  *param_1 = 0;
  *(int *)((int)param_1 + 0x2c) = iVar1;
  *(undefined4 *)(param_1 + 5) = 0;
  uVar2 = uVar6 ^ 0x6e657261;
  uVar3 = uVar7 ^ 0x6c796765;
  *(uint *)(param_1 + 3) = uVar2;
  *(uint *)((int)param_1 + 0x1c) = uVar3;
  if (bVar8) {
    uVar2 = 0x6e646f83;
    uVar3 = 0x646f7261;
  }
  *(uint *)(param_1 + 1) = uVar6 ^ 0x70736575;
  *(uint *)((int)param_1 + 0xc) = uVar7 ^ 0x736f6d65;
  *(uint *)(param_1 + 2) = uVar4 ^ 0x6e646f6d;
  *(uint *)((int)param_1 + 0x14) = uVar5 ^ 0x646f7261;
  uVar7 = uVar4 ^ 0x79746573;
  uVar6 = uVar5 ^ 0x74656462;
  if (bVar8) {
    uVar4 = uVar4 ^ uVar2;
    uVar5 = uVar5 ^ uVar3;
  }
  *(uint *)(param_1 + 4) = uVar7;
  *(uint *)((int)param_1 + 0x24) = uVar6;
  if (bVar8) {
    *(uint *)(param_1 + 2) = uVar4;
    *(uint *)((int)param_1 + 0x14) = uVar5;
  }
  return 1;
}
