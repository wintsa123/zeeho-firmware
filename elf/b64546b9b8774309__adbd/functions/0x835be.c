// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000836fa、FUN_0002697c、FUN_00073b2c、FUN_00026992，根据条件分支处理，返回处理结果。
// 名称：FUN_000835be
// 地址：0x835be
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000835be(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_20 [16];
  int local_10;
  int local_c;

  local_c = FUN_000836fa(auStack_20,param_1);
  if (local_c == 0) {
    local_10 = 0;
  }
  else {
    local_10 = FUN_0002697c();
    if (local_10 == 0) {
      local_10 = 0;
    }
    else {
      iVar1 = FUN_00073b2c(local_10,auStack_20,local_c);
      if (iVar1 == 0) {
        FUN_00026992(local_10);
        local_10 = 0;
      }
    }
  }
  return local_10;
}
