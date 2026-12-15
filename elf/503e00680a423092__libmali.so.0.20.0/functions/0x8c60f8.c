// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_008c60f8
// address: 0x8c60f8
// body: available
// range: 0x8c60f8-0x8c62f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008c60f8(long param_1,long param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 local_130;
  undefined4 local_12c;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined1 *local_110;
  uint local_108;
  undefined4 local_104;
  undefined1 auStack_100 [256];
  
  local_110 = auStack_100;
  local_104 = 8;
  local_108 = 0;
  local_12c = FUN_008c49cc(param_1,*(undefined8 *)
                                    (param_2 +
                                    ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18));
  local_128 = 0;
  local_120 = 0;
  local_118 = 0;
  local_130 = 0;
  FUN_008c0fbc(&local_110,&local_130);
  local_12c = FUN_008c49cc(param_1,*(undefined8 *)
                                    (param_2 +
                                    ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x18));
  local_128 = 0;
  local_120 = 0;
  local_118 = 0;
  local_130 = 0;
  FUN_008c0fbc(&local_110,&local_130);
  local_12c = FUN_008c49cc(param_1,*(undefined8 *)
                                    (param_2 +
                                    ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18 + 0x30));
  local_128 = 0;
  local_120 = 0;
  local_118 = 0;
  local_130 = 0;
  FUN_008c0fbc(&local_110,&local_130);
  lVar6 = *(long *)(*(long *)(param_1 + 0x20) + 0x298);
  puVar5 = *(ulong **)(*(long *)(param_1 + 0x20) + 0x2a0);
  uVar7 = *(undefined8 *)(lVar6 + 0x38);
  puVar3 = (ulong *)FUN_00a510d4(uVar7,*(long *)(*(long *)(param_1 + 0x60) + 8) + 0x800,
                                 param_1 + 0x48,0);
  FUN_00a240d8(lVar6 + 0x10,puVar3);
  uVar4 = *puVar5;
  puVar3[1] = (ulong)puVar5;
  *puVar3 = *puVar3 & 7 | uVar4 & 0xfffffffffffffff8;
  *(ulong **)((uVar4 & 0xfffffffffffffff8) + 8) = puVar3;
  *puVar5 = (ulong)puVar3 | *puVar5 & 7;
  puVar2 = local_110 + (ulong)local_108 * 0x20;
  for (puVar1 = local_110; puVar1 != puVar2; puVar1 = puVar1 + 0x20) {
    FUN_00a5f49c(puVar3,uVar7,puVar1);
  }
  if (local_110 != auStack_100) {
    free(local_110);
  }
  return;
}

