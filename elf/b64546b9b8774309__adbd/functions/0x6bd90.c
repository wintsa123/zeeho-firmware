// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00064cb0、FUN_0002de4a、FUN_0008e08a、FUN_0002dd6e、FUN_0002dd30，根据条件分支处理，返回处理结果。
// 名称：FUN_0006bd90
// 地址：0x6bd90
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006bd90(int param_1)

{
  int iVar1;
  undefined1 local_2c [4];
  int local_28 [2];
  undefined1 *local_20;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;

  local_c = 0;
  if (param_1 == 0) {
    local_18 = 0;
  }
  else {
    local_10 = FUN_00064cb0(param_1);
    if (local_10 == 0) {
      local_18 = 0;
    }
    else {
      local_c = FUN_0002de4a();
      if (local_c == 0) {
        local_18 = 0;
      }
      else {
        iVar1 = FUN_0008e08a(local_10,local_c,0);
        if (iVar1 == 0) {
          FUN_0002dd6e(local_c);
          local_18 = 0;
        }
        else {
          local_14 = FUN_0002dd30(local_c);
          local_28[0] = local_14 + 0xe;
          if (-1 < local_14 + 7) {
            local_28[0] = local_14 + 7;
          }
          local_28[0] = local_28[0] >> 3;
          local_20 = local_2c;
          local_28[1] = 2;
          local_2c[0] = 0xff;
          local_14 = FUN_000267d8(local_28,0);
          local_14 = local_14 << 1;
          local_18 = FUN_00027648(1,local_14,0x10);
          FUN_0002dd6e(local_c);
        }
      }
    }
  }
  return local_18;
}
