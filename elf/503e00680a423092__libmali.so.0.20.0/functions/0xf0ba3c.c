// 功能：功能未能确认；可见移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_00f0ba3c
// address: 0xf0ba3c
// body: available
// range: 0xf0ba3c-0xf0bbd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf0bb90 to 0xf0b898 FUN_00f0b898 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xf0bbd0 to 0xf0b898 FUN_00f0b898 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f0ba3c(ulong param_1,ulong param_2,char param_3)

{
  long *plVar1;
  long *plVar2;
  uint uVar3;
  ulong uVar4;
  void *pvVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  
  uVar3 = *(uint *)(param_1 + 0x14);
  uVar4 = (ulong)uVar3 & 0xfffffff;
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    plVar11 = (long *)(param_1 + uVar4 * -0x18);
  }
  else {
    plVar11 = *(long **)(param_1 - 8);
  }
  lVar12 = (param_2 & 0xffffffff) * 0x18;
  uVar8 = lVar12 + 8U + (param_2 & 0xffffffff) * 8;
  if (param_3 == '\0') {
    uVar8 = lVar12 + 8U;
  }
  pvVar5 = operator_new(uVar8);
  if ((void *)((long)pvVar5 + lVar12) != (void *)0x0) {
    *(ulong *)((long)pvVar5 + lVar12) = param_1 | 1;
  }
  plVar6 = (long *)FUN_00f0b808(pvVar5,(void *)((long)pvVar5 + lVar12));
  *(long **)(param_1 - 8) = plVar6;
  if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
    plVar6 = (long *)(param_1 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18);
  }
  plVar2 = plVar11 + uVar4 * 3;
  plVar7 = plVar6;
  plVar9 = plVar11;
  if (((long)(uVar4 * 0x18) >> 3) * -0x5555555555555555 != 0) {
    do {
      plVar1 = plVar9 + 3;
      lVar12 = *plVar9;
      if (*plVar7 != 0) {
        uVar8 = plVar7[2];
        *(long *)(uVar8 & 0xfffffffffffffffc) = plVar7[1];
        lVar10 = plVar7[1];
        if (lVar10 != 0) {
          *(ulong *)(lVar10 + 0x10) = uVar8 & 0xfffffffffffffffc | *(ulong *)(lVar10 + 0x10) & 3;
        }
      }
      *plVar7 = lVar12;
      if (lVar12 != 0) {
        lVar10 = *(long *)(lVar12 + 8);
        plVar7[1] = lVar10;
        if (lVar10 != 0) {
          *(ulong *)(lVar10 + 0x10) = (ulong)(plVar7 + 1) | *(ulong *)(lVar10 + 0x10) & 3;
        }
        plVar7[2] = lVar12 + 8U | plVar7[2] & 3U;
        *(long **)(lVar12 + 8) = plVar7;
      }
      plVar7 = plVar7 + 3;
      plVar9 = plVar1;
    } while (plVar1 != plVar2);
  }
  if ((param_3 == '\0') || ((uVar3 & 0xfffffff) == 0)) {
    FUN_00f0b898(plVar11,plVar2,1);
    return;
  }
  memmove(plVar6 + (param_2 & 0xffffffff) * 3 + 1,plVar11 + uVar4 * 3 + 1,uVar4 << 3);
  FUN_00f0b898(plVar11,plVar2,1);
  return;
}

