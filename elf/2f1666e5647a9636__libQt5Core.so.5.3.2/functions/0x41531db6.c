// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41530a3a、FUN_4153166e、FUN_41531776、FUN_4152f22a、FUN_4152f1e0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41531db6
// 地址：0x41531db6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41531db6(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  undefined4 local_2c [2];

  uVar3 = *param_1;
  uVar4 = (uint)*(ushort *)(param_2 + 4);
  local_2c[0] = 0;
  puVar5 = (ushort *)(param_1[0x27] + (uint)*(ushort *)(param_2 + 2) * param_1[0x29] * 2);
  FUN_41530a3a(uVar3,6,1,0,0x10b,param_1[7] + 4);
  while( true ) {
    uVar4 = uVar4 - 1;
    iVar6 = (uint)*puVar5 * 8;
    iVar2 = param_1[7] + (uint)*puVar5 * 8;
    if ((int)uVar4 < 1) break;
    FUN_4153166e(uVar3,3,iVar2);
    uVar1 = FUN_41531776(uVar3,1,0x10b,param_1[7] + iVar6,1,0);
    FUN_4152f22a(uVar3,local_2c,uVar1);
    puVar5 = puVar5 + param_1[0x29];
  }
  FUN_4153166e(uVar3,3,iVar2);
  if ((param_3 != 0) && (param_1[0x40] == 0)) {
    uVar1 = FUN_41531776(uVar3,0,0x10b,param_1[7] + iVar6,1,0);
    FUN_4152f22a(uVar3,param_3,uVar1);
  }
  uVar1 = local_2c[0];
  uVar3 = FUN_4152f1e0(uVar3);
  FUN_4152e6d4(uVar1,uVar3);
  return;
}
