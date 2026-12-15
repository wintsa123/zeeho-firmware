// 功能：实现 thunk_FUN_00015e68：处理相关业务逻辑；调用 FUN_00013b7c，根据条件分支处理。
// 名称：thunk_FUN_00015e68
// 地址：0xd77c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void thunk_FUN_00015e68(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00013b7c();
  return;
}
