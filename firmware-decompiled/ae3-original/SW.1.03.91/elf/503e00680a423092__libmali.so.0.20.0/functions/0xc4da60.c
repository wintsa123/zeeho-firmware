// 功能：功能未能确认；函数体调用了 FUN_00c4d8e0、FUN_00ed54bc。
// rea decompile_all
// name: FUN_00c4da60
// address: 0xc4da60
// body: available
// range: 0xc4da60-0xc4dbef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c4da60(long param_1,long *param_2)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  undefined1 auStack_18 [16];
  undefined1 local_8;
  undefined1 local_7;
  
  plVar4 = (long *)param_2[-3];
  cVar1 = (char)plVar4[2];
  if ((byte)(cVar1 - 0x3dU) < 0xd) {
    uVar2 = FUN_00c4d8e0(param_1,plVar4,param_2);
    if ((int)uVar2 != 0) {
      local_8 = 1;
      local_7 = 1;
      lVar3 = FUN_00ed54bc(uVar2,plVar4[-3],*param_2,auStack_18,0);
      if (plVar4[1] == 0) {
        return lVar3;
      }
      if (*(long *)(plVar4[1] + 8) == 0) {
        FUN_00cd5060(plVar4,lVar3,param_2,*(undefined8 *)(param_1 + 0x38));
        return lVar3;
      }
      return lVar3;
    }
    cVar1 = (char)plVar4[2];
  }
  if (cVar1 == 'P') {
    if (((byte)(*(char *)(plVar4[-9] + 0x10) + 0xb4U) < 2) &&
       (**(long **)(plVar4[-9] + -0x30) == *plVar4)) {
      return 0;
    }
    lVar3 = FUN_00c13aa0(param_1,param_2,plVar4);
    if (lVar3 != 0) {
      FUN_00cd5060(plVar4,lVar3,param_2,*(undefined8 *)(param_1 + 0x38));
      return lVar3;
    }
    cVar1 = (char)plVar4[2];
  }
  if ((cVar1 == 'N') &&
     (((*(char *)(*plVar4 + 8) != '\v' || (*(char *)(*param_2 + 8) != '\v')) ||
      (cVar1 = FUN_00c12724(param_1), cVar1 != '\0')))) {
    lVar3 = FUN_00c176cc(param_1,param_2,plVar4);
    return lVar3;
  }
  return 0;
}

