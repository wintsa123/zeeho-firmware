// 功能：AWS srevertscope；入参 param_1，主要调用 FUN_0054c7b4、FUN_0054c700、FUN_0054c980、aws_hash_table_remove，返回状态码（0 成功、-1 失败等）（日志/常量 "Failed to retrieve value."）。
// 名称：s_revert_scope
// 地址：0x54e7d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s_revert_scope(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 local_1c;
  int *local_18;
  uint local_14;

  local_14 = 0;
  while( true ) {
    uVar3 = FUN_0054c7b4(param_1 + 4);
    if (uVar3 <= local_14) {
      FUN_0054c700(param_1 + 4);
      return 0;
    }
    local_1c = 0;
    iVar1 = FUN_0054c980(param_1 + 4,&local_1c,local_14);
    if (iVar1 != 0) break;
    aws_hash_table_remove(param_1,local_1c,0,0);
    local_14 = local_14 + 1;
  }
  local_18 = (int *)aws_logger_get();
  if ((local_18 != (int *)0x0) && (uVar3 = (**(code **)(*local_18 + 4))(local_18,0x3c03), 1 < uVar3)
     ) {
    (**(code **)*local_18)(local_18,2,0x3c03,"Failed to retrieve value.");
  }
  uVar2 = FUN_0054c208(0x3c06);
  return uVar2;
}
