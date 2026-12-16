// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41988680、FUN_419869e0、FUN_41983282，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41984f48
// 地址：0x41984f48
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41984f48(int param_1,int *param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *local_14;

  bVar1 = *(byte *)(param_2 + 0xf);
  iVar2 = -((int)((uint)bVar1 << 0x1b) >> 0x1f);
  uVar3 = bVar1 & 3;
  local_14 = param_2;
  if ((bVar1 & 3) == 0) {
    FUN_41988680(param_1 + (iVar2 + 0x2c) * 4,param_2[3],param_2[4],param_2);
  }
  else {
    if (uVar3 == 1) {
      for (iVar2 = 0; iVar4 = param_2[0x11], iVar2 < *(int *)(iVar4 + 4); iVar2 = iVar2 + 1) {
        FUN_41984f48(param_1,*(undefined4 *)(iVar4 + iVar2 * 4 + *(int *)(iVar4 + 0xc)));
      }
    }
    else {
      if (uVar3 != 2) {
        return;
      }
      iVar2 = FUN_419869e0(param_1 + (iVar2 + 0x36) * 4,&local_14,param_3,2,param_1);
      if (iVar2 != 0) {
        return;
      }
      FUN_41983282(param_1,param_2);
      FUN_41984f48(param_1,param_2[0x10]);
      FUN_41984f48(param_1,param_2[0x11]);
    }
    (**(code **)(*param_2 + 4))(param_2);
  }
  return;
}
