// 功能：功能未能确认；函数体调用了 FUN_007c65d4、FUN_00fcdc28。
// rea decompile_all
// name: FUN_00621ff0
// address: 0x621ff0
// body: available
// range: 0x621ff0-0x6220f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x622064 to 0xfd1e40 FUN_00fd1e40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x6220dc to 0xfd1e40 FUN_00fd1e40 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00621ff0(undefined8 param_1,long param_2,undefined8 param_3)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  cVar1 = FUN_007c65d4(param_2);
  if (cVar1 == '\0') {
    if ((*(short *)(param_2 + 0x18) == 0xb) || (*(short *)(param_2 + 0x18) == 0x22)) {
      lVar5 = *(long *)(param_2 + 0x50);
      lVar2 = FUN_00fcdc28();
      if (*(long *)(lVar5 + 0x20) == lVar2) {
LAB_006220c4:
        uVar3 = FUN_00fd1e40(*(long *)(lVar5 + 0x28) + 8,param_3);
        return uVar3;
      }
LAB_00622054:
      uVar3 = FUN_00fd1e40(lVar5 + 0x20,param_3);
      return uVar3;
    }
  }
  else {
    lVar5 = *(long *)(**(long **)(param_2 + 0x20) + 0x50);
    lVar2 = *(long *)((*(long **)(param_2 + 0x20))[5] + 0x50);
    lVar6 = *(long *)(lVar5 + 0x20);
    if (lVar6 == *(long *)(lVar2 + 0x20)) {
      lVar4 = FUN_00fcdc28();
      if (lVar6 == lVar4) {
        cVar1 = FUN_00fd4970(lVar5 + 0x20,lVar2 + 0x20);
      }
      else {
        cVar1 = FUN_00fce01c(lVar5 + 0x20,lVar2 + 0x20);
      }
      if (cVar1 != '\0') {
        if (lVar4 == *(long *)(lVar5 + 0x20)) goto LAB_006220c4;
        goto LAB_00622054;
      }
    }
  }
  return 0;
}

