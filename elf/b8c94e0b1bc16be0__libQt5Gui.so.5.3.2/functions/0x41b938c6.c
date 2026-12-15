// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b9385a、FUN_41b9388c，根据条件分支处理。
// 名称：FUN_41b938c6
// 地址：0x41b938c6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b938c6(float param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 *extraout_r3;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 uStack_14;

  if (param_1 <= (float)param_2[1]) {
    if (param_1 <= (float)param_3[1]) {
      local_20._0_4_ = *param_2;
      local_20._4_4_ = param_2[1];
      local_18 = *param_3;
      uStack_14 = param_3[1];
    }
    else {
      puVar1 = (undefined4 *)FUN_41b9385a();
      local_20._0_4_ = *puVar1;
      local_20._4_4_ = puVar1[1];
      local_18 = extraout_s0;
      uStack_14 = extraout_s1;
      param_4 = extraout_r2_00;
    }
  }
  else {
    if ((float)param_3[1] < param_1) {
      return;
    }
    local_20 = FUN_41b9385a();
    local_18 = *extraout_r3;
    uStack_14 = extraout_r3[1];
    param_4 = extraout_r2;
  }
  FUN_41b9388c(param_4,&local_20);
  return;
}
