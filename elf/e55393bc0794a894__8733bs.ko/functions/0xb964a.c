// 功能：启用 bb_rf_87xx。
// 名称：enable_bb_rf_87xx
// 地址：0xb964a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 enable_bb_rf_87xx(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x104);
  if (param_2 == 1) {
    bVar1 = (**(code **)(iVar3 + 200))(param_1,2,param_3,*(code **)(iVar3 + 200),param_4);
    (**(code **)(iVar3 + 0xcc))(param_1,2,bVar1 | 3);
    bVar1 = (**(code **)(iVar3 + 200))(param_1,0x1f);
    (**(code **)(iVar3 + 0xcc))(param_1,0x1f,bVar1 | 7);
    uVar2 = (**(code **)(iVar3 + 0xd8))(param_1,0x74);
    (**(code **)(iVar3 + 0xdc))(param_1,0x74,uVar2 | 0x7000000);
  }
  else {
    uVar2 = (**(code **)(iVar3 + 200))(param_1,2);
    (**(code **)(iVar3 + 0xcc))(param_1,2,uVar2 & 0xfc);
    uVar2 = (**(code **)(iVar3 + 200))(param_1,0x1f);
    (**(code **)(iVar3 + 0xcc))(param_1,0x1f,uVar2 & 0xf8);
    uVar2 = (**(code **)(iVar3 + 0xd8))(param_1,0x74);
    (**(code **)(iVar3 + 0xdc))(param_1,0x74,uVar2 & 0xf8ffffff);
  }
  return 0;
}
