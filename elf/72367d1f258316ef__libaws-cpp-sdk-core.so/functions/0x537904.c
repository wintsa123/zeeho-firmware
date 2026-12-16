// 功能：s2nearly data 能否 continue；入参 param_1，主要调用 s2n_connection_get_remaining_early_data_size，返回单字节标志/状态。
// 名称：FUN_00537904
// 地址：0x537904
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00537904(undefined4 param_1)

{
  int iVar1;
  undefined1 uVar2;
  int local_c;

  local_c = 0;
  iVar1 = s2n_connection_get_remaining_early_data_size(param_1,&local_c);
  if ((iVar1 < 0) || (local_c == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
