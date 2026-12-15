// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f7c8、FUN_0005f884、FUN_0002de30、FUN_0008bc62、FUN_0008815e，操作全局量 LAB_00068c46，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000685aa
// 地址：0x685aa
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000685aa(int param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  uint local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  uint local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  uint local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  uint local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  uint local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  undefined4 *local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;

  local_20 = 0;
  FUN_0005f7c8(param_4);
  local_30 = (undefined4 *)FUN_0005f884(param_4);
  local_34 = FUN_0005f884(param_4);
  local_38 = FUN_0005f884(param_4);
  local_24 = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
    FUN_0002de30(&local_a0);
    local_24 = &local_a0;
    local_a0 = **(undefined4 **)(param_3 + 0x1c);
    local_9c = *(undefined4 *)(*(int *)(param_3 + 0x1c) + 4);
    local_98 = *(undefined4 *)(*(int *)(param_3 + 0x1c) + 8);
    local_94 = *(undefined4 *)(*(int *)(param_3 + 0x1c) + 0xc);
    local_90 = *(uint *)(*(int *)(param_3 + 0x1c) + 0x10) & 0xfffffffe | local_90 & 1 | 6;
    FUN_0002de30(&local_b4);
    local_28 = &local_b4;
    local_b4 = **(undefined4 **)(param_3 + 0x20);
    local_b0 = *(undefined4 *)(*(int *)(param_3 + 0x20) + 4);
    local_ac = *(undefined4 *)(*(int *)(param_3 + 0x20) + 8);
    local_a8 = *(undefined4 *)(*(int *)(param_3 + 0x20) + 0xc);
    local_a4 = *(uint *)(*(int *)(param_3 + 0x20) + 0x10) & 0xfffffffe | local_a4 & 1 | 6;
  }
  else {
    local_24 = *(undefined4 **)(param_3 + 0x1c);
    local_28 = *(undefined4 **)(param_3 + 0x20);
  }
  if ((((*(uint *)(param_3 + 0x3c) & 4) == 0) ||
      ((iVar1 = FUN_0008bc62(param_3 + 0x44,9,local_24,param_4), iVar1 != 0 &&
       (iVar1 = FUN_0008bc62(param_3 + 0x48,9,local_28,param_4), iVar1 != 0)))) &&
     (((*(uint *)(param_3 + 0x3c) & 2) == 0 ||
      (iVar1 = FUN_0008bc62(param_3 + 0x40,9,*(undefined4 *)(param_3 + 0x10),param_4), iVar1 != 0)))
     ) {
    if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
      local_3c = &local_78;
      local_78 = *param_2;
      local_74 = param_2[1];
      local_70 = param_2[2];
      local_6c = param_2[3];
      local_68 = param_2[4] & 0xfffffffe | local_68 & 1 | 6;
      iVar1 = FUN_0008815e(0,local_30,local_3c,*(undefined4 *)(param_3 + 0x20),param_4);
    }
    else {
      iVar1 = FUN_0008815e(0,local_30,param_2,*(undefined4 *)(param_3 + 0x20),param_4);
    }
    if (iVar1 != 0) {
      if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
        local_18 = &local_64;
        local_64 = **(undefined4 **)(param_3 + 0x28);
        local_60 = *(undefined4 *)(*(int *)(param_3 + 0x28) + 4);
        local_5c = *(undefined4 *)(*(int *)(param_3 + 0x28) + 8);
        local_58 = *(undefined4 *)(*(int *)(param_3 + 0x28) + 0xc);
        local_54 = *(uint *)(*(int *)(param_3 + 0x28) + 0x10) & 0xfffffffe | local_54 & 1 | 6;
      }
      else {
        local_18 = *(undefined4 **)(param_3 + 0x28);
      }
      iVar1 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                        (local_34,local_30,local_18,*(undefined4 *)(param_3 + 0x20),param_4,
                         *(undefined4 *)(param_3 + 0x48));
      if (iVar1 != 0) {
        if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
          local_3c = &local_78;
          local_78 = *param_2;
          local_74 = param_2[1];
          local_70 = param_2[2];
          local_6c = param_2[3];
          local_68 = param_2[4] & 0xfffffffe | local_68 & 1 | 6;
          iVar1 = FUN_0008815e(0,local_30,local_3c,*(undefined4 *)(param_3 + 0x1c),param_4);
        }
        else {
          iVar1 = FUN_0008815e(0,local_30,param_2,*(undefined4 *)(param_3 + 0x1c),param_4);
        }
        if (iVar1 != 0) {
          if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
            local_14 = &local_50;
            local_50 = **(undefined4 **)(param_3 + 0x24);
            local_4c = *(undefined4 *)(*(int *)(param_3 + 0x24) + 4);
            local_48 = *(undefined4 *)(*(int *)(param_3 + 0x24) + 8);
            local_44 = *(undefined4 *)(*(int *)(param_3 + 0x24) + 0xc);
            local_40 = *(uint *)(*(int *)(param_3 + 0x24) + 0x10) & 0xfffffffe | local_40 & 1 | 6;
          }
          else {
            local_14 = *(undefined4 **)(param_3 + 0x24);
          }
          iVar1 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                            (param_1,local_30,local_14,*(undefined4 *)(param_3 + 0x1c),param_4,
                             *(undefined4 *)(param_3 + 0x44));
          if ((((iVar1 != 0) && (iVar1 = FUN_0002da22(param_1,param_1,local_34), iVar1 != 0)) &&
              ((*(int *)(param_1 + 0xc) == 0 ||
               (iVar1 = FUN_0002d698(param_1,param_1,*(undefined4 *)(param_3 + 0x1c)), iVar1 != 0)))
              ) && (iVar1 = FUN_000612c0(local_30,param_1,*(undefined4 *)(param_3 + 0x2c),param_4),
                   iVar1 != 0)) {
            if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
              local_1c = &local_8c;
              local_8c = *local_30;
              local_88 = local_30[1];
              local_84 = local_30[2];
              local_80 = local_30[3];
              local_7c = local_30[4] & 0xfffffffe | local_7c & 1 | 6;
            }
            else {
              local_1c = local_30;
            }
            iVar1 = FUN_0008815e(0,param_1,local_1c,*(undefined4 *)(param_3 + 0x1c),param_4);
            if ((iVar1 != 0) &&
               ((((*(int *)(param_1 + 0xc) == 0 ||
                  (iVar1 = FUN_0002d698(param_1,param_1,*(undefined4 *)(param_3 + 0x1c)), iVar1 != 0
                  )) && (iVar1 = FUN_000612c0(local_30,param_1,*(undefined4 *)(param_3 + 0x20),
                                              param_4), iVar1 != 0)) &&
                (iVar1 = FUN_0002d698(param_1,local_30,local_34), iVar1 != 0)))) {
              if ((*(int *)(param_3 + 0x14) != 0) && (*(int *)(param_3 + 0x10) != 0)) {
                iVar1 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                                  (local_38,param_1,*(undefined4 *)(param_3 + 0x14),
                                   *(undefined4 *)(param_3 + 0x10),param_4,
                                   *(undefined4 *)(param_3 + 0x40));
                if ((iVar1 == 0) ||
                   (((iVar1 = FUN_0002da22(local_38,local_38,param_2), iVar1 == 0 ||
                     (iVar1 = FUN_0008815e(0,local_38,local_38,*(undefined4 *)(param_3 + 0x10),
                                           param_4), iVar1 == 0)) ||
                    ((*(int *)(local_38 + 0xc) != 0 &&
                     (iVar1 = FUN_0002d698(local_38,local_38,*(undefined4 *)(param_3 + 0x10)),
                     iVar1 == 0)))))) goto LAB_00068c46;
                if (*(int *)(local_38 + 4) != 0) {
                  if ((*(uint *)(param_3 + 0x3c) & 0x100) == 0) {
                    local_2c = &local_c8;
                    local_c8 = **(undefined4 **)(param_3 + 0x18);
                    local_c4 = *(undefined4 *)(*(int *)(param_3 + 0x18) + 4);
                    local_c0 = *(undefined4 *)(*(int *)(param_3 + 0x18) + 8);
                    local_bc = *(undefined4 *)(*(int *)(param_3 + 0x18) + 0xc);
                    local_b8 = *(uint *)(*(int *)(param_3 + 0x18) + 0x10) & 0xfffffffe |
                               local_b8 & 1 | 6;
                  }
                  else {
                    local_2c = *(undefined4 **)(param_3 + 0x18);
                  }
                  iVar1 = (**(code **)(*(int *)(param_3 + 8) + 0x18))
                                    (param_1,param_2,local_2c,*(undefined4 *)(param_3 + 0x10),
                                     param_4,*(undefined4 *)(param_3 + 0x40));
                  if (iVar1 == 0) goto LAB_00068c46;
                }
              }
              local_20 = 1;
            }
          }
        }
      }
    }
  }
LAB_00068c46:
  FUN_0005f82e(param_4);
  return local_20;
}
