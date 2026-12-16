// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_DivFix，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002a370
// 地址：0x2a370
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002a370(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;

  iVar2 = (**(code **)(param_2 + 0x34))(param_2,6,&local_28,3);
  if ((iVar2 < 0) || (local_1c == 0)) {
    *(undefined4 *)(param_2 + 0xc) = 3;
    return;
  }
  iVar2 = (local_1c ^ (int)local_1c >> 0x1f) - ((int)local_1c >> 0x1f);
  uVar1 = FT_DivFix(1000,iVar2);
  *(undefined2 *)(param_1 + 0x44) = uVar1;
  if (iVar2 == 0x10000) {
    uVar3 = local_1c;
  }
  else {
    local_28 = FT_DivFix(local_28,iVar2);
    local_24 = FT_DivFix(local_24,iVar2);
    local_20 = FT_DivFix(local_20,iVar2);
    local_18 = FT_DivFix(local_18,iVar2);
    local_14 = FT_DivFix(local_14,iVar2);
    uVar3 = 0xffff0000;
    if (-1 < (int)local_1c) {
      uVar3 = 0x10000;
    }
  }
  *(int *)(param_1 + 0x1c8) = local_14 >> 0x10;
  *(uint *)(param_1 + 0x1c0) = uVar3;
  *(undefined4 *)(param_1 + 0x1b4) = local_28;
  *(undefined4 *)(param_1 + 0x1b8) = local_20;
  *(undefined4 *)(param_1 + 0x1bc) = local_24;
  *(int *)(param_1 + 0x1c4) = (int)local_18._2_2_;
  return;
}
