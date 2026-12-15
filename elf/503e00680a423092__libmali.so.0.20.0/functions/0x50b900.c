// 功能：功能未能确认；可见对 strtoull 的调用。
// rea decompile_all
// name: FUN_0050b900
// address: 0x50b900
// body: available
// range: 0x50b900-0x50ba17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0050b900(long param_1,ulong param_2)

{
  char *__nptr;
  ulong uVar1;
  ulonglong uVar2;
  ulong *puVar3;
  int iVar4;
  long lVar5;
  char *local_208;
  ulong local_200 [64];
  
  param_2 = param_2 & 0xffffffff;
  memset(local_200,0,0x200);
  uVar1 = FUN_004c0160(*(undefined8 *)(param_1 + 0xe8),"current_variant_flags");
  if ((uVar1 & param_2) == 0) {
    lVar5 = 0;
    local_208 = (char *)FUN_004c0280(*(undefined8 *)(param_1 + 0xe8),"target_variants_flags");
    if (local_208 != (char *)0x0) {
      while( true ) {
        __nptr = local_208 + 1;
        iVar4 = (int)lVar5;
        if (*local_208 != '$') break;
        local_208 = (char *)0x0;
        uVar2 = strtoull(__nptr,&local_208,0);
        iVar4 = iVar4 + 1;
        local_200[lVar5] = uVar2;
        lVar5 = lVar5 + 1;
        if ((*local_208 == '\0') || (lVar5 == 0x40)) goto LAB_0050b9c0;
      }
      if (iVar4 == 0) {
        return 0;
      }
LAB_0050b9c0:
      if ((param_2 & local_200[0]) == 0) {
        puVar3 = local_200;
        do {
          puVar3 = puVar3 + 1;
          if (puVar3 == local_200 + (ulong)(iVar4 - 1) + 1) {
            return 0;
          }
        } while ((param_2 & *puVar3) == 0);
      }
      return 1;
    }
  }
  return 0;
}

