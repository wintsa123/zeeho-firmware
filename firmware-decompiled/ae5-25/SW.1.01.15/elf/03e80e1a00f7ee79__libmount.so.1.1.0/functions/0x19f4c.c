// 功能：实现 mnt_resolve_path：解析输入并执行相应处理流程；调用 FUN_00019930、FUN_000197a8，根据条件分支处理。
// 名称：mnt_resolve_path
// 地址：0x19f4c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_resolve_path(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;

  if ((param_1 == 0) ||
     ((param_2 != 0 && (iVar1 = FUN_00019930(param_2,param_1), param_3 = extraout_r2, iVar1 != 0))))
  {
    return;
  }
  FUN_000197a8(param_1,param_2,param_3,param_4);
  return;
}
