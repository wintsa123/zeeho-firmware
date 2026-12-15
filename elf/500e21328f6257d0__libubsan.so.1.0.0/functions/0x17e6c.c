// 功能：实现 __ubsan_handle_cfi_bad_icall：解析输入并执行相应处理流程；调用 FUN_000171a0。
// 名称：__ubsan_handle_cfi_bad_icall
// 地址：0x17e6c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan_handle_cfi_bad_icall(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_2c;
  undefined2 local_2b;
  undefined1 local_29;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  local_28 = *param_1;
  uStack_24 = param_1[1];
  uStack_20 = param_1[2];
  local_1c = param_1[3];
  local_2b = 0;
  local_29 = 0;
  local_2c = 4;
  FUN_000171a0(&local_2c,param_2,0);
  return;
}
