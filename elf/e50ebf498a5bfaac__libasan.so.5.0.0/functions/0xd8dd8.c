// 功能：实现 __asan_load8_noabort：查询、读取或获取所需数据；调用 FUN_000d7bcc，根据条件分支处理。
// 名称：__asan_load8_noabort
// 地址：0xd8dd8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_load8_noabort(uint param_1)

{
  if (*(char *)((param_1 >> 3) + 0x20000000) == '\0') {
    return;
  }
  if (__asan_test_only_reported_buggy_pointer == (uint *)0x0) {
    FUN_000d7bcc();
    return;
  }
  *__asan_test_only_reported_buggy_pointer = param_1;
  return;
}
