// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004dba0、FUN_0004c6a0、FUN_000207bc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004e20c
// 地址：0x4e20c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0004e20c(undefined4 param_1,undefined4 *param_2,int *param_3,undefined4 param_4,
                 code *param_5,undefined4 param_6)

{
  undefined1 uVar1;
  int local_ec [3];
  undefined4 uStack_e0;
  undefined4 *local_dc;
  undefined4 *local_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 *local_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 *local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  uint local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  local_ec[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_2 = (undefined4 *)*param_2;
  local_dc = &local_b8;
  local_d8 = &local_88;
  local_ec[0] = 0;
  local_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_70 = 0;
  local_68 = 0;
  local_60 = 0;
  local_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_58 = *param_2;
  local_54 = param_2[1];
  uStack_50 = param_2[2];
  uStack_4c = param_2[3];
  local_48 = param_2[4];
  uStack_44 = param_2[5];
  uStack_40 = param_2[6];
  local_3c = param_2[7];
  local_ec[1] = 0x1c;
  local_b8 = 0x29;
  local_38 = param_2[8];
  uStack_34 = param_2[9];
  uStack_30 = param_2[10];
  uStack_2c = param_2[0xb];
  local_a8 = **(undefined4 **)(*param_3 + 4);
  local_78 = (*(undefined4 **)(*param_3 + 4))[5];
  local_ac = &local_58;
  local_88 = 0x27;
  uStack_d4 = local_ec[2];
  uStack_cc = local_ec[2];
  uStack_c4 = local_ec[2];
  uStack_bc = local_ec[2];
  uStack_b4 = local_ec[2];
  uStack_b0 = uStack_e0;
  uStack_a4 = local_ec[2];
  uStack_9c = local_ec[2];
  uStack_94 = local_ec[2];
  uStack_8c = local_ec[2];
  uStack_84 = local_ec[2];
  uStack_80 = uStack_e0;
  local_7c = local_ac;
  uStack_74 = local_ec[2];
  uStack_6c = local_ec[2];
  uStack_64 = local_ec[2];
  uStack_5c = local_ec[2];
  local_3c = FUN_0004dba0(param_1,local_ac,local_ec);
  uVar1 = (undefined1)local_58;
  local_58 = CONCAT31(local_58._1_3_,0x9d);
  uStack_34._0_3_ = CONCAT12(uVar1,(undefined2)uStack_34);
  local_54 = local_54 & 0xffffefff;
  if (param_5 == (code *)0x0) {
    local_54 = local_54 | 1;
    FUN_0004c6a0(param_1,local_ec + 1,param_4);
  }
  else {
    (*param_5)(param_1,local_ec + 1,param_4,param_6);
  }
  if (local_ec[0] != 0) {
    FUN_000207bc(param_1);
  }
  return;
}
