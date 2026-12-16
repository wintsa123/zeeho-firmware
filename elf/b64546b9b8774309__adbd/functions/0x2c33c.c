// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002c7b2、FUN_0002c720、FUN_0002bf8a、FUN_00022478、FUN_00027648，使用字符串 "obj_dat.c"，并访问全局量 LAB_0002c37a，根据条件分支处理。
// 名称：FUN_0002c33c
// 地址：0x2c33c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c33c(undefined4 param_1,int param_2)

{
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;

  local_c = 0;
  local_10 = 0;
  if (param_2 == 0) {
    local_c = FUN_0002c7b2(param_1);
    if (local_c == 0) {
      local_c = FUN_0002c720(param_1);
      if (local_c == 0) goto LAB_0002c37a;
    }
    local_10 = FUN_0002bf8a(local_c);
  }
  else {
LAB_0002c37a:
    local_14 = FUN_00022478(0,0,param_1,0xffffffff);
    if (local_14 < 1) {
      local_10 = 0;
    }
    else {
      local_18 = FUN_00027648(0,local_14,6);
      local_20 = FUN_00029df8(local_18,"obj_dat.c",0x1c4);
      if (local_20 == 0) {
        local_10 = 0;
      }
      else {
        local_1c = local_20;
        FUN_00027484(&local_20,0,local_14,6,0);
        FUN_00022478(local_20,local_14,param_1,0xffffffff);
        local_24 = local_1c;
        local_10 = FUN_000228ba(0,&local_24,local_18);
        FUN_0002a054(local_1c);
      }
    }
  }
  return local_10;
}
