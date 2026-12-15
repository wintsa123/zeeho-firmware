// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x644 处的操作。
// rea decompile_all
// name: FUN_00badbec
// address: 0xbadbec
// body: available
// range: 0xbadbec-0xbadcff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00badbec(long param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 local_138;
  undefined8 local_130;
  undefined1 local_128;
  long local_120;
  long local_118;
  undefined8 *local_110;
  uint local_108;
  undefined4 local_104;
  undefined8 auStack_100 [32];
  
  if (*(int *)(param_1 + 0x5a4) == *(int *)(param_1 + 0x5a8)) {
    return;
  }
  local_110 = auStack_100;
  local_104 = 0x20;
  local_138 = *(undefined8 *)(param_1 + 0x10);
  local_120 = param_1 + 0x590;
  local_108 = 0;
  local_130 = 0;
  local_128 = 1;
  local_118 = param_1 + 0x630;
  FUN_00dab2e4(&local_138,&local_110);
  if (*(void **)(param_1 + 0x630) != *(void **)(param_1 + 0x638)) {
    uVar2 = *(uint *)(param_1 + 0x640);
    if (((uint)((*(int *)(param_1 + 0x644) - *(int *)(param_1 + 0x648)) * 4) < uVar2) &&
       (0x20 < uVar2)) {
      FUN_00ffdc60(param_1 + 0x630);
      goto LAB_00badc8c;
    }
    memset(*(void **)(param_1 + 0x638),-1,(ulong)uVar2 << 3);
  }
  *(undefined4 *)(param_1 + 0x644) = 0;
  *(undefined4 *)(param_1 + 0x648) = 0;
LAB_00badc8c:
  puVar1 = local_110 + local_108;
  for (puVar4 = local_110; puVar4 != puVar1; puVar4 = puVar4 + 1) {
    uVar3 = FUN_00e7d0bc(*puVar4);
    FUN_00bad44c(param_1,uVar3);
  }
  if (local_110 != auStack_100) {
    free(local_110);
  }
  return;
}

