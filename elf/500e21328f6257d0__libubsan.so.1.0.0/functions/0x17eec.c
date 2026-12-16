// 功能：实现 __ubsan_handle_cfi_check_fail：解析输入并执行相应处理流程；调用 FUN_000171a0、__ubsan_handle_cfi_bad_type，根据条件分支处理。
// 名称：__ubsan_handle_cfi_check_fail
// 地址：0x17eec
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan_handle_cfi_check_fail(byte *param_1,undefined4 param_2,int param_3)

{
  if (*param_1 - 4 < 2) {
    FUN_000171a0(param_1,param_2,0);
    return;
  }
  __ubsan_handle_cfi_bad_type(param_1,param_2,param_3 != 0,0);
  return;
}
