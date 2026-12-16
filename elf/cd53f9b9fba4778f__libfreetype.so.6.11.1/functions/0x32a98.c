// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_DivFix，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00032a98
// 地址：0x32a98
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00032a98(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;

  iVar2 = *(int *)(param_2 + 0x60);
  if ((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 300))) {
    iVar3 = iVar2 * 0xfc + *(int *)(param_1 + 0x130);
    (**(code **)(param_2 + 0x34))(param_2,6,&local_30,3);
    iVar2 = local_24;
    if (local_24 < 0) {
      iVar2 = -local_24;
    }
    uVar1 = FT_DivFix(1000,iVar2);
    *(undefined2 *)(param_1 + 0x44) = uVar1;
    if (iVar2 == 0x10000) {
      iVar4 = local_24;
    }
    else {
      local_30 = FT_DivFix(local_30,iVar2);
      local_2c = FT_DivFix(local_2c,iVar2);
      local_28 = FT_DivFix(local_28,iVar2);
      local_20 = FT_DivFix(local_20,iVar2);
      iVar4 = 0x10000;
      local_1c = FT_DivFix(local_1c,iVar2);
    }
    *(int *)(iVar3 + 0xec) = local_1c >> 0x10;
    *(int *)(iVar3 + 0xe4) = iVar4;
    *(undefined4 *)(iVar3 + 0xd8) = local_30;
    *(undefined4 *)(iVar3 + 0xdc) = local_28;
    *(undefined4 *)(iVar3 + 0xe0) = local_2c;
    *(int *)(iVar3 + 0xe8) = (int)local_20._2_2_;
  }
  return 0;
}
