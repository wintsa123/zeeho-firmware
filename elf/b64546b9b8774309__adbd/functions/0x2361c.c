// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023648，根据条件分支处理，返回处理结果。
// 名称：FUN_0002361c
// 地址：0x2361c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002361c(undefined4 param_1)

{
  int iVar1;
  undefined4 local_c;

  local_c = 0;
  iVar1 = FUN_00023648(&local_c,param_1);
  if (iVar1 < 1) {
    local_c = 0;
  }
  return local_c;
}
