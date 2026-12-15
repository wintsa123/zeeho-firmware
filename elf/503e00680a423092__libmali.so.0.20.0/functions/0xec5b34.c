// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00ec5b34
// address: 0xec5b34
// body: available
// range: 0xec5b34-0xec5c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ec5b34(int param_1,undefined8 param_2)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  ulong uVar4;
  uint local_1c;
  undefined *local_18;
  uint local_10;
  uint local_c;
  undefined local_8 [8];
  
  uVar2 = *(uint *)(&DAT_012bb580 + (ulong)(param_1 - 1) * 4);
  local_10 = 0;
  local_c = 8;
  local_18 = local_8;
  if ((int)uVar2 < 0) {
    local_1c = uVar2 & 0x7fffffff;
    uVar4 = 0x1887;
    puVar3 = &DAT_012f69f0;
  }
  else {
    local_1c = 0;
    do {
      bVar1 = (byte)uVar2 & 0xf;
      uVar2 = uVar2 >> 4;
      if (local_10 < local_c) {
        local_18[local_10] = bVar1;
        puVar3 = local_18;
      }
      else {
        FUN_00ffe354(&local_18,local_8,0,1);
        local_18[local_10] = bVar1;
        puVar3 = local_18;
      }
      local_10 = local_10 + 1;
      local_18 = puVar3;
    } while (uVar2 != 0);
    uVar4 = (ulong)local_10;
    local_1c = 0;
  }
  do {
    FUN_00ec3834(&local_1c,puVar3,uVar4,param_2);
    if (uVar4 == local_1c) break;
  } while (puVar3[local_1c] != '\0');
  if (local_18 != local_8) {
    free(local_18);
  }
  return;
}

