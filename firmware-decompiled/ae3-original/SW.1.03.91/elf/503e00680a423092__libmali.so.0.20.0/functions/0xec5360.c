// 功能：功能未能确认；函数体调用了 FUN_00e7d344、FUN_00e7e2e0。
// rea decompile_all
// name: FUN_00ec5360
// address: 0xec5360
// body: available
// range: 0xec5360-0xec5497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xec53f0 to 0xef2c2c FUN_00ef2c2c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xec5488 to 0xef2c2c FUN_00ef2c2c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ec5360(long param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x50);
  *(uint *)(param_1 + 0x20) =
       *(uint *)(param_1 + 0x20) & 0x7fff | (*(uint *)(param_1 + 0x20) >> 0xf & 0x1ff7f) << 0xf;
  for (; lVar5 != param_1 + 0x48; lVar5 = *(long *)(lVar5 + 8)) {
    if (lVar5 == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = lVar5 + -0x18;
    }
    FUN_00e7d344(lVar2);
  }
  lVar5 = *(long *)(param_1 + 0x48);
  while (param_1 + 0x48 != lVar5) {
    if (*(long *)(param_1 + 0x50) == 0) {
      FUN_00e7e2e0(0);
    }
    else {
      FUN_00e7e2e0(*(long *)(param_1 + 0x50) + -0x18);
    }
    lVar5 = *(long *)(param_1 + 0x48);
  }
  uVar4 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
  if ((int)uVar4 == 0) {
    FUN_00ef2c2c(param_1);
    return;
  }
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    plVar3 = (long *)(param_1 + uVar4 * -0x18);
  }
  else {
    plVar3 = *(long **)(param_1 + -8);
  }
  plVar1 = plVar3 + uVar4 * 3;
  for (; plVar3 != plVar1; plVar3 = plVar3 + 3) {
    if (*plVar3 != 0) {
      uVar4 = plVar3[2];
      *(long *)(uVar4 & 0xfffffffffffffffc) = plVar3[1];
      lVar5 = plVar3[1];
      if (lVar5 != 0) {
        *(ulong *)(lVar5 + 0x10) = uVar4 & 0xfffffffffffffffc | *(ulong *)(lVar5 + 0x10) & 3;
      }
    }
    *plVar3 = 0;
  }
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xf0000000;
  *(ushort *)(param_1 + 0x12) = *(ushort *)(param_1 + 0x12) & 0xfff1;
  FUN_00ef2c2c(param_1);
  return;
}

