// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000eeb44、FUN_000dc2a8、FUN_000e28fc、variables、__lsan_register_root_region，使用字符串 "report_objects"，并访问全局量 DAT_00189aa4，读写参数对象字段。
// 名称：FUN_000ef160
// 地址：0xef160
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ef160(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;

  FUN_000eeb44(param_1,"report_objects","Print addresses of leaked objects after main leak report.",
               param_2);
  puVar1 = (undefined4 *)FUN_000dc2a8(&DAT_00189aa4,8);
  puVar1[1] = param_2 + 4;
  *puVar1 = &DAT_0012d558;
  FUN_000e28fc(param_1,"resolution",puVar1,
               "Aggregate two objects into one leak if this many stack frames match. If zero, the entire stack trace must match."
              );
  puVar1 = (undefined4 *)FUN_000dc2a8(&DAT_00189aa4,8);
  *puVar1 = &DAT_0012d558;
  puVar1[1] = param_2 + 8;
  FUN_000e28fc(param_1,"max_leaks",puVar1,"The number of leaks reported.");
  FUN_000eeb44(param_1,"use_globals","Root set: include global variables (.data and .bss)",
               param_2 + 0xc);
  FUN_000eeb44(param_1,"use_stacks","Root set: include thread stacks",param_2 + 0xd);
  FUN_000eeb44(param_1,"use_registers","Root set: include thread registers",param_2 + 0xe);
  FUN_000eeb44(param_1,"use_tls","Root set: include TLS and thread-specific storage",param_2 + 0xf);
  FUN_000eeb44(param_1,"use_root_regions",
               "Root set: include regions added via __lsan_register_root_region().",param_2 + 0x10);
  FUN_000eeb44(param_1,"use_ld_allocations",
               "Root set: mark as reachable all allocations made from dynamic linker. This was the old way to handle dynamic TLS, and will be removed soon. Do not use this flag."
               ,param_2 + 0x11);
  FUN_000eeb44(param_1,"use_unaligned","Consider unaligned pointers valid.",param_2 + 0x12);
  FUN_000eeb44(param_1,"use_poisoned","Consider pointers found in poisoned memory to be valid.",
               param_2 + 0x13);
  FUN_000eeb44(param_1,"log_pointers","Debug logging",param_2 + 0x14);
  FUN_000eeb44(param_1,"log_threads","Debug logging",param_2 + 0x15);
  puVar1 = (undefined4 *)FUN_000dc2a8(&DAT_00189aa4,8);
  puVar1[1] = param_2 + 0x18;
  *puVar1 = &DAT_0012d54c;
  FUN_000e28fc(param_1,"suppressions",puVar1,"Suppressions file name.");
  return;
}
