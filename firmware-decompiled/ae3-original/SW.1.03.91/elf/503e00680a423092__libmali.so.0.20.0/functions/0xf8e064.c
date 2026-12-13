// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00f8e064
// address: 0xf8e064
// body: available
// range: 0xf8e064-0xf8e28b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f8e064(long param_1,undefined4 *param_2,long param_3)

{
  undefined1 *__src;
  uint uVar1;
  long *plVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  ulong __n;
  undefined **local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined1 **local_98;
  undefined1 *local_90;
  uint local_88;
  undefined4 local_84;
  undefined1 auStack_80 [128];
  
  plVar2 = operator_new(0x128);
  FUN_00f83f88(plVar2,4,1,0);
  *(undefined1 *)(plVar2 + 6) = 0;
  *(undefined1 *)((long)plVar2 + 0x31) = 0;
  plVar2[7] = 0;
  plVar2[8] = (long)(plVar2 + 10);
  plVar2[0xb] = (long)(plVar2 + 0xd);
  *(undefined4 *)(plVar2 + 9) = 0;
  *(undefined4 *)((long)plVar2 + 0x4c) = 8;
  *(undefined4 *)((long)plVar2 + 100) = 1;
  *(undefined4 *)(plVar2 + 0xc) = 0;
  *(undefined4 *)(plVar2 + 0x10) = *param_2;
  plVar2[0x11] = *(long *)(param_2 + 2);
  plVar2[0x12] = (long)(plVar2 + 0x14);
  *(undefined4 *)(plVar2 + 0x13) = 0;
  *(undefined4 *)((long)plVar2 + 0x9c) = 8;
  if (param_2[6] != 0) {
    FUN_005b982c(plVar2 + 0x12,param_2 + 4);
  }
  *(undefined4 *)(plVar2 + 0x24) = param_2[0x28];
  plVar2[7] = param_3;
  if (*(int *)(param_1 + 0x120) != 0) {
    FUN_00f8b350(param_1,plVar2,0);
  }
  lVar6 = 0;
  if (*(uint *)(param_1 + 0x70) != 0) {
    lVar6 = *(long *)(*(long *)(param_1 + 0x68) + (ulong)*(uint *)(param_1 + 0x70) * 0x20 + -0x20);
  }
  plVar4 = *(long **)(param_1 + 0x108);
  local_98 = &local_90;
  lVar5 = *plVar4;
  *plVar2 = lVar5;
  plVar2[1] = (long)plVar4;
  *(long **)(lVar5 + 8) = plVar2;
  local_90 = auStack_80;
  *plVar4 = (long)plVar2;
  plVar2[3] = lVar6;
  local_84 = 0x80;
  local_a0 = 1;
  local_c0 = &PTR_LAB_013968c0;
  local_88 = 0;
  local_a8 = 0;
  local_b0 = 0;
  local_b8 = 0;
  FUN_0101efd8(&local_c0,0,0,0);
  plVar4 = *(long **)(*(long *)(param_1 + 0x100) + 0x10);
  (**(code **)(*plVar4 + 0x18))(plVar4,param_2,&local_c0,plVar2 + 0xb,param_3);
  uVar1 = local_88;
  __src = local_90;
  __n = (ulong)local_88;
  uVar3 = (ulong)*(uint *)(plVar2 + 9);
  if (*(uint *)((long)plVar2 + 0x4c) - uVar3 < __n) {
    FUN_00ffe354(plVar2 + 8,plVar2 + 10,uVar3 + __n,1);
    uVar3 = (ulong)*(uint *)(plVar2 + 9);
  }
  if (__n != 0) {
    memcpy((void *)(plVar2[8] + uVar3),__src,__n);
    uVar3 = (ulong)*(uint *)(plVar2 + 9);
  }
  *(uint *)(plVar2 + 9) = (int)uVar3 + uVar1;
  local_c0 = (undefined **)&DAT_013b0710;
  FUN_0101eec8(&local_c0);
  if (local_90 != auStack_80) {
    free(local_90);
  }
  return;
}

