// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00a5f31c
// address: 0xa5f31c
// body: available
// range: 0xa5f31c-0xa5f49b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00a5f31c(long *param_1)

{
  uint uVar1;
  char *pcVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  char *pcVar6;
  ulong local_58;
  undefined1 *local_50;
  uint local_48;
  uint local_44;
  undefined1 local_40 [64];
  
  local_48 = 0;
  local_44 = 8;
  uVar1 = *(int *)(*param_1 + 0x30) + 1;
  local_50 = local_40;
  if (uVar1 < 9) {
    uVar4 = 0;
    local_58 = (ulong)**(ushort **)(*param_1 + 0x18);
  }
  else {
    FUN_00ffe354(&local_50,local_40,uVar1,8);
    uVar4 = (ulong)local_48;
    local_58 = (ulong)**(ushort **)(*param_1 + 0x18);
    if (local_44 <= local_48) {
      FUN_00ffe354(&local_50,local_40,0,8);
      uVar4 = (ulong)local_48;
    }
  }
  *(ulong *)(local_50 + uVar4 * 8) = local_58;
  local_48 = local_48 + 1;
  pcVar6 = *(char **)(*param_1 + 0x28);
  pcVar2 = pcVar6 + (ulong)*(uint *)(*param_1 + 0x30) * 0x20;
  if (pcVar6 != pcVar2) {
    do {
      if (((*pcVar6 != '\0') || ((pcVar6[3] & 1U) == 0)) || (-1 < *(int *)(pcVar6 + 4))) {
        uVar5 = FUN_00a7ccd8(pcVar6);
        if (local_44 <= local_48) {
          FUN_00ffe354(&local_50,local_40,0,8);
        }
        *(undefined8 *)(local_50 + (ulong)local_48 * 8) = uVar5;
        local_48 = local_48 + 1;
      }
      pcVar6 = pcVar6 + 0x20;
    } while (pcVar2 != pcVar6);
  }
  uVar3 = FUN_00a5ec68(local_50,local_50 + (ulong)local_48 * 8);
  if (local_50 != local_40) {
    free(local_50);
  }
  return uVar3;
}

