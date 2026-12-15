// 功能：实现 __ubsan_handle_load_invalid_value_abort：解析输入并执行相应处理流程；调用 FUN_0001608c、FUN_0002a4d0。
// 名称：__ubsan_handle_load_invalid_value_abort
// 地址：0x17bec
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void __ubsan_handle_load_invalid_value_abort(undefined4 param_1,undefined4 param_2)

{
  FUN_0001608c(param_1,param_2,1);
                    /* WARNING: Subroutine does not return */
  FUN_0002a4d0();
}
