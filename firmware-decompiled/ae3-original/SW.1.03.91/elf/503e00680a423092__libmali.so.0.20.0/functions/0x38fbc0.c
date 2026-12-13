// 功能：功能未能确认；函数体调用了 FUN_003905c0、FUN_00390620。
// rea decompile_all
// name: FUN_0038fbc0
// address: 0x38fbc0
// body: available
// range: 0x38fbc0-0x38fd5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0038fbc0(long param_1,long param_2,long *param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined1 auStack_50 [40];
  undefined1 auStack_28 [40];
  
  if (param_3 == (long *)0x0) {
    iVar2 = FUN_003905c0(auStack_50,param_1 + 0x50,0xffffffffffffffff);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FUN_003905c0(auStack_28,param_2 + 0x50,0xffffffffffffffff);
    if (iVar2 == 0) {
      iVar2 = FUN_00390620(auStack_50,auStack_28);
      FUN_00390600(auStack_28);
    }
  }
  else {
    if (*(long *)(param_1 + 0x60) != *(long *)(param_2 + 0x60)) {
      return 3;
    }
    lVar4 = *param_3;
    lVar1 = lVar4 + param_3[1];
    lVar3 = *(long *)(param_1 + 0x60) - lVar1;
    if (lVar4 != 0) {
      iVar2 = FUN_003905c0(auStack_50,param_1 + 0x50,0,lVar4);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_003905c0(auStack_28,param_2 + 0x50,0,lVar4);
      if (iVar2 != 0) {
        FUN_00390600(auStack_50);
        return iVar2;
      }
      iVar2 = FUN_00390620(auStack_50,auStack_28);
      FUN_00390600(auStack_28);
      FUN_00390600(auStack_50);
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    if (lVar3 == 0) {
      return 0;
    }
    iVar2 = FUN_003905c0(auStack_50,param_1 + 0x50,lVar1,lVar3);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FUN_003905c0(auStack_28,param_2 + 0x50,lVar1,lVar3);
    if (iVar2 == 0) {
      iVar2 = FUN_00390620(auStack_50,auStack_28);
      FUN_00390600(auStack_28);
    }
  }
  FUN_00390600(auStack_50);
  return iVar2;
}

