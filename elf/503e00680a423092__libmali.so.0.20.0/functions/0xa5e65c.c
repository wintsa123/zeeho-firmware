// 功能：功能未能确认；检查条件 param_7 == 0。
// rea decompile_all
// name: FUN_00a5e65c
// address: 0xa5e65c
// body: available
// range: 0xa5e65c-0xa5e75f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a5e65c(long param_1,undefined8 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5,undefined8 param_6,long param_7)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 auStack_28 [40];
  
  if ((*(long *)(param_1 + 0x20) == 0) ||
     (plVar2 = *(long **)(*(long *)(param_1 + 0x20) + 0x38), plVar2 == (long *)0x0)) {
    FUN_00e67b48(auStack_28,0,1);
    bVar1 = param_7 != 0;
  }
  else {
    lVar5 = *plVar2;
    uVar4 = *(undefined8 *)(lVar5 + 0x28);
    if (param_7 == 0) {
      bVar1 = false;
      if (*(code **)(*(long *)plVar2[2] + 0x28) != (code *)&LAB_005bb2fc) {
        lVar3 = (**(code **)(*(long *)plVar2[2] + 0x28))();
        bVar1 = lVar3 != 0;
      }
    }
    else {
      bVar1 = true;
    }
    FUN_00e67b48(auStack_28,uVar4,1);
    FUN_00e68180(auStack_28,lVar5);
  }
  FUN_00a5c5d0(param_1,param_2,auStack_28,param_3,param_4,param_5,bVar1,0);
  FUN_00e67b6c(auStack_28);
  return;
}

