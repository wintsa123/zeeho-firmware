// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005fe24、FUN_000480cc、FUN_0005f908、__stack_chk_fail，操作全局量 LAB_0004817c、LAB_000481ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00048100
// 地址：0x48100
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00048100(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  float fVar3;
  float fVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  pfVar1 = (float *)(param_1 + 0xa54);
  pfVar2 = (float *)(param_1 + 0xa64);
  local_2c = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xa5c) = *(undefined4 *)(param_1 + 0xa58);
  FUN_0005fe24(*pfVar1);
  local_50 = extraout_s0;
  local_4c = extraout_s1;
  local_48 = extraout_s2;
  FUN_0005fe24(*pfVar1 - *pfVar2);
  local_44 = extraout_s0_00;
  local_40 = extraout_s1_00;
  local_3c = extraout_s2_00;
  if (*(char *)(param_1 + 0x430) == '\0') {
LAB_0004817c:
    local_54 = *pfVar1 - *pfVar2;
    FUN_000480cc(param_1 + 0xa58,&local_54);
  }
  else {
    fVar3 = (float)FUN_0005f908(param_1 + 0x424,&local_50);
    fVar4 = (float)FUN_0005f908(param_1 + 0x424,&local_44);
    if (0.0 <= fVar3 * fVar4) goto LAB_0004817c;
    local_54 = (*pfVar1 - *pfVar2) + 3.1415927;
    FUN_000480cc(param_1 + 0xa58,&local_54);
  }
  FUN_0005fe24(*pfVar1 + *pfVar2);
  local_38 = extraout_s0_01;
  local_34 = extraout_s1_01;
  local_30 = extraout_s2_01;
  if (*(char *)(param_1 + 0x430) != '\0') {
    fVar3 = (float)FUN_0005f908(param_1 + 0x424,&local_50);
    fVar4 = (float)FUN_0005f908(param_1 + 0x424,&local_38);
    if (fVar3 * fVar4 < 0.0) {
      local_54 = (*pfVar1 + *pfVar2) - 3.1415927;
      FUN_000480cc(param_1 + 0xa58,&local_54);
      goto LAB_000481ec;
    }
  }
  local_54 = *pfVar1 + *pfVar2;
  FUN_000480cc(param_1 + 0xa58,&local_54);
LAB_000481ec:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
