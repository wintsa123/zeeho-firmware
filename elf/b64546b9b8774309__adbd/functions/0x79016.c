// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003ff6c、FUN_00040136、FUN_00078f5c，操作全局量 DAT_000e524c、PTR_DAT_000e2b50，根据条件分支处理，返回处理结果。
// 名称：FUN_00079016
// 地址：0x79016
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00079016(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *local_74;
  undefined4 local_70 [25];
  int local_c;

  local_74 = local_70;
  local_70[0] = param_1;
  if ((DAT_000e524c != 0) && (local_c = FUN_0003ff6c(DAT_000e524c,local_70), -1 < local_c)) {
    iVar1 = FUN_00040136(DAT_000e524c,local_c);
    return iVar1;
  }
  piVar2 = (int *)FUN_00078f5c(&local_74,&PTR_DAT_000e2b50,10);
  if ((piVar2 == (int *)0x0) || (*piVar2 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *piVar2;
  }
  return iVar1;
}
