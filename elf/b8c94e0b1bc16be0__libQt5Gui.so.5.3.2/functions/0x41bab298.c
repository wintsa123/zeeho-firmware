// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41baa702、FUN_41b1dc50、FUN_41ba6ddc、FUN_41bab19c、FUN_41bab226，操作全局量 LAB_41bab2ce，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41bab298
// 地址：0x41bab298
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bab298(int param_1,undefined1 param_2,int *param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint local_28;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;

  local_28 = CONCAT31(local_28._1_3_,param_2);
  local_24 = FUN_41baa702(param_1,param_3[1],param_3[2] << 1);
  iVar5 = param_3[3];
  puVar2 = *(uint **)(param_1 + 4);
  local_20 = puVar2[1];
  uVar6 = local_20 + 1;
  uVar1 = puVar2[2] & 0x7fffffff;
  if (*puVar2 < 2) {
    if (uVar6 <= uVar1) goto LAB_41bab2ce;
    uVar4 = 8;
  }
  else if (uVar1 < uVar6) {
    uVar4 = 8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar1 < uVar6) {
    uVar1 = uVar6;
  }
  FUN_41b1dc50((int *)(param_1 + 4),local_20,uVar1,uVar4);
LAB_41bab2ce:
  iVar3 = *(int *)(param_1 + 4);
  *(int *)(iVar3 + *(int *)(iVar3 + 4) * 4 + *(int *)(iVar3 + 0xc)) = iVar5;
  iVar5 = *param_3;
  *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  if (iVar5 == 0) {
    local_20 = local_20 | 0x80000000;
  }
  else if (0 < param_3[2]) {
    FUN_41ba6ddc(param_1);
  }
  local_28 = local_28 & 0xff | param_3[2] << 8;
  local_1c = 0;
  FUN_41bab19c(param_1 + 0x10,&local_28);
  FUN_41bab226(param_1 + 0x10);
  return;
}
