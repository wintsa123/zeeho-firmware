// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000e2948、FUN_0002ea18、FUN_0002e9d0、FUN_000dc2a8、FUN_000e28fc，使用字符串 "redzone"，并访问全局量 DAT_00189aa4，根据条件分支处理。
// 名称：FUN_0002ea74
// 地址：0x2ea74
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0002ea74(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStack_13c [16];
  undefined1 auStack_12c [4];
  undefined1 auStack_128 [4];
  undefined1 auStack_124 [4];
  undefined1 auStack_120 [4];
  undefined1 auStack_11c [64];
  undefined1 local_dc [3];
  undefined1 auStack_d9 [25];
  undefined1 auStack_c0 [20];
  undefined4 local_ac [3];
  int local_a0;
  undefined1 auStack_99 [51];
  char local_66 [18];
  undefined1 auStack_54 [5];
  undefined1 local_4f [3];
  undefined4 local_4c [13];

  FUN_000e2948(auStack_13c);
  FUN_0002ea18(auStack_13c,"redzone",auStack_120);
  FUN_0002ea18(auStack_13c,"max_redzone",auStack_11c);
  FUN_0002ea18(auStack_13c,"quarantine_size_mb",auStack_128);
  FUN_0002ea18(auStack_13c,"thread_local_quarantine_size_kb",auStack_124);
  FUN_0002e9d0(auStack_13c,"alloc_dealloc_mismatch",auStack_d9);
  FUN_0002e9d0(auStack_13c,"poison_heap",local_dc);
  FUN_0002e9d0(auStack_13c,"allocator_may_return_null",auStack_99);
  FUN_0002ea18(auStack_13c,"malloc_context_size",local_ac);
  FUN_0002e9d0(auStack_13c,"coverage",local_4f);
  puVar1 = (undefined4 *)FUN_000dc2a8(&DAT_00189aa4,8);
  puVar1[1] = local_4c;
  *puVar1 = &DAT_0012d54c;
  FUN_000e28fc(auStack_13c,"coverage_dir",puVar1,&DAT_00115a58);
  FUN_0002ea18(auStack_13c,"verbosity",&local_a0);
  FUN_0002e9d0(auStack_13c,&DAT_000fe934,local_66);
  FUN_0002ea18(auStack_13c,"allocator_release_to_os_interval_ms",auStack_54);
  FUN_000e1b28(auStack_13c,auStack_c0);
  FUN_000e1918(auStack_c0);
  FUN_0002ed90(param_1,auStack_12c,auStack_c0);
  local_dc[0] = *(undefined1 *)(param_1 + 0x18);
  local_ac[0] = *(undefined4 *)(param_1 + 0x14);
  local_4f[0] = *(undefined1 *)(param_1 + 0x19);
  local_4c[0] = *(undefined4 *)(param_1 + 0x1c);
  local_66[0] = '\0';
  local_a0 = DAT_00189984;
  iVar2 = FUN_000e3850("ASAN_ACTIVATION_OPTIONS");
  if (iVar2 != 0) {
    FUN_000e28e0(auStack_13c,iVar2);
  }
  FUN_000e23cc(auStack_c0);
  if (DAT_00189984 != 0) {
    FUN_000e2544();
  }
  if (local_66[0] != '\0') {
    FUN_000e25c8(auStack_13c);
  }
  FUN_0002ed68(param_1,auStack_12c,auStack_c0);
  *(undefined1 *)(param_1 + 0x18) = local_dc[0];
  *(undefined4 *)(param_1 + 0x14) = local_ac[0];
  *(undefined1 *)(param_1 + 0x19) = local_4f[0];
  *(undefined4 *)(param_1 + 0x1c) = local_4c[0];
  return;
}
