// 功能：功能未能确认；函数体调用了 FUN_00bb7fe4、FUN_00e8f118。
// rea decompile_all
// name: FUN_00bb88c4
// address: 0xbb88c4
// body: available
// range: 0xbb88c4-0xbb8a2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xbb89b8 to 0xbb7fe4 FUN_00bb7fe4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xbb89f8 to 0xbb7fe4 FUN_00bb7fe4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb88c4(undefined8 param_1,undefined8 param_2,long param_3,ulong param_4)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  
  if ((*(byte *)(param_3 + 0x17) >> 6 & 1) == 0) {
    lVar4 = *(long *)(param_3 + ((ulong)*(uint *)(param_3 + 0x14) & 0xfffffff) * -0x18 +
                     (param_4 & 0xffffffff) * 0x18);
    bVar1 = *(byte *)(lVar4 + 0x10);
  }
  else {
    lVar4 = *(long *)(*(long *)(param_3 + -8) + (param_4 & 0xffffffff) * 0x18);
    bVar1 = *(byte *)(lVar4 + 0x10);
  }
  if (bVar1 == 0xd) {
    FUN_00bb7fe4();
    return;
  }
  uVar3 = (uint)bVar1;
  if (uVar3 < 0x18) {
    if (uVar3 == 5) {
      param_4 = param_4 & 0xffffffff;
      if ((DAT_013f1f90 != '\0') && (cVar2 = FUN_00e8f118(lVar4), cVar2 != '\0')) {
        FUN_00bb8430(param_1,param_2,param_3,param_4,lVar4);
      }
      cVar2 = FUN_00e8f0ec(lVar4);
      if ((cVar2 != '\0') &&
         (*(char *)(*(long *)(lVar4 + ((ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff) * -0x18) + 0x10)
          == '\r')) goto LAB_00bb89ac;
    }
  }
  else if (uVar3 - 0x3d < 0xd) {
    if ((*(byte *)(lVar4 + 0x17) >> 6 & 1) == 0) {
      plVar5 = (long *)(lVar4 + ((ulong)*(uint *)(lVar4 + 0x14) & 0xfffffff) * -0x18);
    }
    else {
      plVar5 = *(long **)(lVar4 + -8);
    }
    if (*(char *)(*plVar5 + 0x10) == '\r') {
LAB_00bb89ac:
      FUN_00bb7fe4(param_1,param_2,param_3,param_4);
      return;
    }
  }
  return;
}

