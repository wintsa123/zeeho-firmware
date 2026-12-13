// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00efbf54
// address: 0xefbf54
// body: available
// range: 0xefbf54-0xefc0bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00efbf54(long param_1,int param_2,long param_3)

{
  long *plVar1;
  long lVar2;
  long local_8;
  
  if (param_3 == 0) {
    if (*(long *)(param_1 + 0x30) == 0) {
      if (-1 < *(short *)(param_1 + 0x12)) {
        return;
      }
      if (param_2 != 0) goto LAB_00efc038;
    }
    else if (param_2 != 0) {
      if (-1 < *(short *)(param_1 + 0x12)) {
        return;
      }
LAB_00efc038:
      plVar1 = (long *)FUN_00f0e9b0(param_1);
      local_8 = param_1;
      lVar2 = FUN_00efba04(*plVar1 + 0x988,&local_8);
      FUN_00ef4bf0(lVar2 + 8,param_2);
      if (*(int *)(lVar2 + 0x10) == 0) {
        plVar1 = (long *)FUN_00f0e9b0(param_1);
        local_8 = param_1;
        FUN_00ef27dc(*plVar1 + 0x988,&local_8);
        *(ushort *)(param_1 + 0x12) = *(ushort *)(param_1 + 0x12) & 0x7fff;
        return;
      }
      return;
    }
  }
  else if (param_2 != 0) {
    plVar1 = (long *)FUN_00f0e9b0();
    local_8 = param_1;
    lVar2 = FUN_00efba04(*plVar1 + 0x988);
    if (*(int *)(lVar2 + 0x10) == 0) {
      *(ushort *)(param_1 + 0x12) = *(ushort *)(param_1 + 0x12) | 0x8000;
    }
    FUN_00ef4ea4(lVar2 + 8,param_2,param_3);
    return;
  }
  plVar1 = (long *)(param_1 + 0x30);
  FUN_00eb1698(&local_8,param_3);
  if (plVar1 == &local_8) {
    if (local_8 != 0) {
      FUN_00ef1b74(plVar1);
      return;
    }
  }
  else {
    if (*(long *)(param_1 + 0x30) != 0) {
      FUN_00ef1b74(plVar1);
    }
    *(long *)(param_1 + 0x30) = local_8;
    if (local_8 != 0) {
      FUN_00ef4ba0(&local_8,local_8,plVar1);
      return;
    }
  }
  return;
}

