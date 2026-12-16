// 功能：实现 __sanitizer_print_memory_profile：输出日志或调试信息；调用 FUN_000ea140。
// 名称：__sanitizer_print_memory_profile
// 地址：0xd2048
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_print_memory_profile(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = param_1;
  uStack_c = param_2;
  FUN_000ea140(0xd2069,&local_10);
  return;
}
