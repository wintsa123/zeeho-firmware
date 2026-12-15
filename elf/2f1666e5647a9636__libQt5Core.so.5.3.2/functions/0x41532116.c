// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41531f5e，操作全局量 LAB_41532150，根据条件分支处理，包含循环遍历。
// 名称：FUN_41532116
// 地址：0x41532116
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41532116(undefined4 param_1,byte *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int local_38;
  uint local_34;
  uint auStack_30 [7];

  local_34 = *param_2 & 1;
  uVar3 = 0;
  uVar6 = -local_34 & 0xff;
  iVar2 = 0;
  uVar5 = local_34;
  do {
    local_38 = iVar2;
    if (((uVar3 & 7) == 0) && (param_2[(int)uVar3 >> 3] == uVar6)) {
      uVar3 = uVar3 + 8;
      uVar4 = uVar5;
    }
    else {
      uVar4 = (int)(uint)param_2[(int)uVar3 >> 3] >> (uVar3 & 7) & 1;
      if (uVar4 != uVar5) {
        if (5 < iVar2) {
          return 0;
        }
        local_38 = iVar2 + 1;
        uVar6 = -uVar4 & 0xff;
        auStack_30[iVar2] = uVar3;
      }
      uVar3 = uVar3 + 1;
    }
    iVar2 = local_38;
    uVar5 = uVar4;
  } while ((int)uVar3 < 0x100);
  if (uVar4 == 0) {
    if (param_3 == 0) goto LAB_41532150;
  }
  else if (param_3 != 0) goto LAB_41532150;
  if (5 < local_38) {
    return 0;
  }
  auStack_30[local_38] = 0x100;
  local_38 = local_38 + 1;
LAB_41532150:
  uVar1 = FUN_41531f5e(param_1,&local_38,param_4,0);
  return uVar1;
}
