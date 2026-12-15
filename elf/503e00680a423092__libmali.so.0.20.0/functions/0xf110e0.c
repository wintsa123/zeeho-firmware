// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00f110e0
// address: 0xf110e0
// body: available
// range: 0xf110e0-0xf11283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf11280 to 0xe7ddc0 FUN_00e7ddc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f110e0(long param_1,long param_2,int param_3)

{
  long lVar1;
  ulong uVar2;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long *plVar3;
  
  lVar1 = param_2;
  if ((*(byte *)(param_1 + 0x11) & 1) != 0) {
    FUN_00f108e4();
    lVar1 = extraout_x1_00;
  }
  if ((param_3 == 1) && ((*(byte *)(param_1 + 0x17) >> 4 & 1) != 0)) {
    FUN_00efcf5c(param_1,param_2);
    lVar1 = extraout_x1_01;
  }
  if (param_2 == 0) {
    while (plVar3 = *(long **)(param_1 + 8), plVar3 != (long *)0x0) {
      while (lVar1 = FUN_00f0b6b8(plVar3,lVar1), (byte)(*(char *)(lVar1 + 0x10) - 4U) < 0xd) {
        FUN_00e9c4ec(lVar1,param_1,0);
        plVar3 = *(long **)(param_1 + 8);
        lVar1 = extraout_x1;
        if (plVar3 == (long *)0x0) goto LAB_00f1114c;
      }
      lVar1 = param_1;
      if (*plVar3 != 0) {
        uVar2 = plVar3[2];
        *(long *)(uVar2 & 0xfffffffffffffffc) = plVar3[1];
        lVar1 = plVar3[1];
        if (lVar1 != 0) {
          *(ulong *)(lVar1 + 0x10) = *(ulong *)(lVar1 + 0x10) & 3 | uVar2 & 0xfffffffffffffffc;
        }
      }
      *plVar3 = 0;
    }
  }
  else {
    while (plVar3 = *(long **)(param_1 + 8), plVar3 != (long *)0x0) {
      while (lVar1 = FUN_00f0b6b8(plVar3), (byte)(*(char *)(lVar1 + 0x10) - 4U) < 0xd) {
        FUN_00e9c4ec(lVar1,param_1,param_2);
        plVar3 = *(long **)(param_1 + 8);
        if (plVar3 == (long *)0x0) goto LAB_00f1114c;
      }
      if (*plVar3 != 0) {
        uVar2 = plVar3[2];
        *(long *)(uVar2 & 0xfffffffffffffffc) = plVar3[1];
        lVar1 = plVar3[1];
        if (lVar1 != 0) {
          *(ulong *)(lVar1 + 0x10) = *(ulong *)(lVar1 + 0x10) & 3 | uVar2 & 0xfffffffffffffffc;
        }
      }
      *plVar3 = param_2;
      lVar1 = *(long *)(param_2 + 8);
      plVar3[1] = lVar1;
      if (lVar1 != 0) {
        *(ulong *)(lVar1 + 0x10) = *(ulong *)(lVar1 + 0x10) & 3 | (ulong)(plVar3 + 1);
      }
      plVar3[2] = param_2 + 8U | plVar3[2] & 3U;
      *(long **)(param_2 + 8) = plVar3;
    }
  }
LAB_00f1114c:
  if (*(char *)(param_1 + 0x10) == '\x12') {
    FUN_00e7ddc0(param_1,param_2);
    return;
  }
  return;
}

