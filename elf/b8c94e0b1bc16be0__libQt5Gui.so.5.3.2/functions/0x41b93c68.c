// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b93bb0、FUN_41b9388c，根据条件分支处理。
// 名称：FUN_41b93c68
// 地址：0x41b93c68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b93c68(float param_1,float *param_2,float *param_3,undefined4 param_4)

{
  float *pfVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  float *extraout_r3;
  float extraout_s0;
  float extraout_s1;
  undefined8 local_20;
  float local_18;
  float fStack_14;

  if (param_1 <= *param_2) {
    if (param_1 <= *param_3) {
      local_20._0_4_ = *param_2;
      local_20._4_4_ = param_2[1];
      local_18 = *param_3;
      fStack_14 = param_3[1];
    }
    else {
      pfVar1 = (float *)FUN_41b93bb0();
      local_20._0_4_ = *pfVar1;
      local_20._4_4_ = pfVar1[1];
      local_18 = extraout_s0;
      fStack_14 = extraout_s1;
      param_4 = extraout_r2_00;
    }
  }
  else {
    if (*param_3 < param_1) {
      return;
    }
    local_20 = FUN_41b93bb0();
    local_18 = *extraout_r3;
    fStack_14 = extraout_r3[1];
    param_4 = extraout_r2;
  }
  FUN_41b9388c(param_4,&local_20);
  return;
}
