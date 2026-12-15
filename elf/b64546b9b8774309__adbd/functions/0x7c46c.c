// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040136、FUN_0004451e、FUN_0007d04c，操作全局量 LAB_0007c588，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007c46c
// 地址：0x7c46c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0007c46c(int param_1)

{
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;

  local_18 = 0;
  local_1c = 0;
  local_10 = *(undefined4 *)(param_1 + 0x60);
  local_14 = FUN_00040136(*(undefined4 *)(param_1 + 0x54),local_10);
  *(undefined4 *)(param_1 + 0x68) = local_14;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  do {
    if (*(int *)(param_1 + 0x78) == 0x807f) {
LAB_0007c588:
      FUN_0004451e(local_18);
      FUN_0004451e(local_1c);
      *(undefined4 *)(param_1 + 0x70) = 0;
      return local_c;
    }
    if (*(int *)(param_1 + 0x30) == 0) {
      local_c = FUN_0007d04c(param_1,&local_18,&local_1c,local_14);
    }
    else {
      local_c = (**(code **)(param_1 + 0x30))(param_1,&local_18,local_14);
    }
    if (local_c == 0) {
      *(undefined4 *)(param_1 + 100) = 3;
      local_c = (**(code **)(param_1 + 0x20))(0,param_1);
      goto LAB_0007c588;
    }
    *(undefined4 *)(param_1 + 0x70) = local_18;
    local_c = (**(code **)(param_1 + 0x34))(param_1,local_18);
    if (local_c == 0) {
      local_c = 0;
      goto LAB_0007c588;
    }
    if (local_1c == 0) {
      local_c = 1;
    }
    else {
      local_c = (**(code **)(param_1 + 0x34))(param_1,local_1c);
      if (local_c == 0) {
        local_c = 0;
        goto LAB_0007c588;
      }
      local_c = (**(code **)(param_1 + 0x38))(param_1,local_1c,local_14);
      if (local_c == 0) goto LAB_0007c588;
    }
    if ((local_c != 2) &&
       (local_c = (**(code **)(param_1 + 0x38))(param_1,local_18,local_14), local_c == 0))
    goto LAB_0007c588;
    FUN_0004451e(local_18);
    FUN_0004451e(local_1c);
    local_18 = 0;
    local_1c = 0;
  } while( true );
}
