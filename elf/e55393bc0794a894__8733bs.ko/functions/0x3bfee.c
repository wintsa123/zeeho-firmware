// 功能：实现 _rtw_mi_traffic_statistics：处理相关业务逻辑；调用 CARRY4，读写参数对象字段，返回处理结果。
// 名称：_rtw_mi_traffic_statistics
// 地址：0x3bfee
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_mi_traffic_statistics(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0x14);
  uVar1 = *(uint *)(iVar2 + 0xcb0);
  uVar3 = *(uint *)(param_1 + 0x10a0);
  iVar4 = *(int *)(param_1 + 0x10a4);
  *(uint *)(iVar2 + 0xcb0) = uVar1 + uVar3;
  *(uint *)(iVar2 + 0xcb4) = iVar4 + *(int *)(iVar2 + 0xcb4) + (uint)CARRY4(uVar1,uVar3);
  uVar1 = *(uint *)(iVar2 + 0xcb8);
  uVar3 = *(uint *)(param_1 + 0x10a8);
  iVar4 = *(int *)(param_1 + 0x10ac);
  *(uint *)(iVar2 + 0xcb8) = uVar1 + uVar3;
  *(uint *)(iVar2 + 0xcbc) = iVar4 + *(int *)(iVar2 + 0xcbc) + (uint)CARRY4(uVar1,uVar3);
  uVar1 = *(uint *)(iVar2 + 0xcc0);
  uVar3 = *(uint *)(param_1 + 0x10b0);
  iVar4 = *(int *)(param_1 + 0x10b4);
  *(uint *)(iVar2 + 0xcc0) = uVar1 + uVar3;
  *(uint *)(iVar2 + 0xcc4) = iVar4 + *(int *)(iVar2 + 0xcc4) + (uint)CARRY4(uVar1,uVar3);
  uVar1 = *(uint *)(iVar2 + 0xce0);
  uVar3 = *(uint *)(param_1 + 0x1208);
  iVar4 = *(int *)(param_1 + 0x120c);
  *(uint *)(iVar2 + 0xce0) = uVar1 + uVar3;
  *(uint *)(iVar2 + 0xce4) = iVar4 + *(int *)(iVar2 + 0xce4) + (uint)CARRY4(uVar1,uVar3);
  uVar1 = *(uint *)(iVar2 + 0xce8);
  uVar3 = *(uint *)(param_1 + 0x1210);
  iVar4 = *(int *)(param_1 + 0x1214);
  *(uint *)(iVar2 + 0xce8) = uVar1 + uVar3;
  *(uint *)(iVar2 + 0xcec) = iVar4 + *(int *)(iVar2 + 0xcec) + (uint)CARRY4(uVar1,uVar3);
  uVar1 = *(uint *)(iVar2 + 0xcf0);
  uVar3 = *(uint *)(param_1 + 0x1218);
  iVar4 = *(int *)(param_1 + 0x121c);
  *(uint *)(iVar2 + 0xcf0) = uVar1 + uVar3;
  *(uint *)(iVar2 + 0xcf4) = iVar4 + *(int *)(iVar2 + 0xcf4) + (uint)CARRY4(uVar1,uVar3);
  return 1;
}
