// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00052d00、FUN_000295ac、FUN_00040112、FUN_00029df8、FUN_00040136，使用字符串 "ex_data.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00053138
// 地址：0x53138
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00053138(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_1c = 0;
  if (*param_3 == 0) {
    uVar1 = 1;
  }
  else {
    local_20 = FUN_00052d00(param_1);
    if (local_20 == 0) {
      uVar1 = 0;
    }
    else {
      FUN_000295ac(5,2,"ex_data.c",0x1c9);
      local_14 = FUN_00040112(*(undefined4 *)(local_20 + 4));
      local_24 = FUN_00040112(*param_3);
      if (local_24 < local_14) {
        local_14 = local_24;
      }
      if ((0 < local_14) &&
         (local_1c = FUN_00029df8(local_14 << 2,"ex_data.c",0x1d0), local_1c != 0)) {
        for (local_18 = 0; local_18 < local_14; local_18 = local_18 + 1) {
          puVar2 = (undefined4 *)(local_1c + local_18 * 4);
          uVar1 = FUN_00040136(*(undefined4 *)(local_20 + 4),local_18);
          *puVar2 = uVar1;
        }
      }
      FUN_000295ac(6,2,"ex_data.c",0x1d7);
      if ((local_14 < 1) || (local_1c != 0)) {
        for (local_18 = 0; local_18 < local_14; local_18 = local_18 + 1) {
          local_28 = FUN_00053626(param_3,local_18);
          if ((*(int *)(local_18 * 4 + local_1c) != 0) &&
             (*(int *)(*(int *)(local_18 * 4 + local_1c) + 0x10) != 0)) {
            (**(code **)(*(int *)(local_18 * 4 + local_1c) + 0x10))
                      (param_2,param_3,&local_28,local_18,**(undefined4 **)(local_18 * 4 + local_1c)
                       ,*(undefined4 *)(*(int *)(local_18 * 4 + local_1c) + 4));
          }
          FUN_00053582(param_2,local_18,local_28);
        }
        if (local_1c != 0) {
          FUN_0002a054(local_1c);
        }
        uVar1 = 1;
      }
      else {
        FUN_00020326(0xf,0x6a,0x41,"ex_data.c",0x1da);
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}
