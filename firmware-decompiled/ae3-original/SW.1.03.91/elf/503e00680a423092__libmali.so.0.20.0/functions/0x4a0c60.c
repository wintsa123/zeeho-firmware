// 功能：功能未能确认；函数体调用了 FUN_004c8ea0、FUN_004ca0a0。
// rea decompile_all
// name: FUN_004a0c60
// address: 0x4a0c60
// body: available
// range: 0x4a0c60-0x4a0de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4a0d60 to 0x4d33e0 FUN_004d33e0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a0c60(undefined8 param_1,long param_2)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar3 = FUN_004c8ea0(param_2,0);
  if ((lVar3 == 0) || (lVar4 = FUN_004c8ea0(param_2,1), lVar4 == 0)) {
    return 0;
  }
  if (*(int *)(lVar4 + 0x48) == 0x43) {
    bVar1 = false;
    lVar5 = lVar4;
  }
  else {
    if (*(int *)(lVar3 + 0x48) != 0x43) {
      return param_2;
    }
    bVar1 = true;
    lVar5 = lVar3;
    lVar3 = lVar4;
  }
  cVar2 = FUN_004ca0a0(param_1,lVar5);
  if (cVar2 != '\0') {
    if (*(int *)(lVar3 + 0x48) == 0xf) {
      lVar4 = FUN_004c8ea0(lVar3,0);
      if (lVar4 == 0) {
        return 0;
      }
      lVar3 = FUN_004c8ea0(lVar3,1);
      if (lVar3 == 0) {
        return 0;
      }
      if (*(int *)(lVar4 + 0x48) != 0x43) {
        return param_2;
      }
      cVar2 = FUN_004ca0a0(param_1,lVar4);
      if (cVar2 == '\0') {
        return param_2;
      }
    }
    else {
      if (*(int *)(lVar3 + 0x48) != 8) {
        return param_2;
      }
      lVar3 = FUN_004c8ea0(lVar3,0);
      if (lVar3 == 0) {
        return 0;
      }
    }
    if ((*(uint *)(param_2 + 0x98) < 0x10) &&
       (*(int *)(&DAT_011be610 + (ulong)*(uint *)(param_2 + 0x98) * 4) != 0x10)) {
      lVar4 = lVar3;
      if (bVar1) {
        lVar4 = lVar5;
        lVar5 = lVar3;
      }
      lVar3 = FUN_004d33e0(param_1,*(undefined8 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x48),
                           *(undefined4 *)(param_2 + 0x44),
                           *(int *)(&DAT_011be610 + (ulong)*(uint *)(param_2 + 0x98) * 4),lVar4,
                           lVar5);
      return lVar3;
    }
  }
  return param_2;
}

