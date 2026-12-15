// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00efe51c
// address: 0xefe51c
// body: available
// range: 0xefe51c-0xefe6cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00efe51c(long param_1)

{
  long *plVar1;
  code *pcVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  
  for (lVar6 = *(long *)(param_1 + 0x20); param_1 + 0x18 != lVar6; lVar6 = *(long *)(lVar6 + 8)) {
    if (lVar6 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = lVar6 + -0x38;
    }
    FUN_00ec5360(lVar3);
  }
  for (lVar6 = *(long *)(param_1 + 0x10); lVar6 != param_1 + 8; lVar6 = *(long *)(lVar6 + 8)) {
    if (lVar6 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = lVar6 + -0x38;
    }
    FUN_00ec9450(lVar3);
  }
  for (lVar6 = *(long *)(param_1 + 0x30); lVar6 != param_1 + 0x28; lVar6 = *(long *)(lVar6 + 8)) {
    if (lVar6 == 0) goto LAB_00efe694;
    if ((*(byte *)(lVar6 + -0x19) >> 6 & 1) == 0) {
      plVar4 = (long *)(lVar6 + -0x30 + ((ulong)*(uint *)(lVar6 + -0x1c) & 0xfffffff) * -0x18);
    }
    else {
      plVar4 = *(long **)(lVar6 + -0x38);
    }
    plVar1 = plVar4 + ((ulong)*(uint *)(lVar6 + -0x1c) & 0xfffffff) * 3;
    for (; plVar4 != plVar1; plVar4 = plVar4 + 3) {
      if (*plVar4 != 0) {
        uVar5 = plVar4[2];
        *(long *)(uVar5 & 0xfffffffffffffffc) = plVar4[1];
        lVar3 = plVar4[1];
        if (lVar3 != 0) {
          *(ulong *)(lVar3 + 0x10) = uVar5 & 0xfffffffffffffffc | *(ulong *)(lVar3 + 0x10) & 3;
        }
      }
      *plVar4 = 0;
    }
  }
  lVar6 = *(long *)(param_1 + 0x40);
  while( true ) {
    if (lVar6 == param_1 + 0x38) {
      return;
    }
    if (lVar6 == 0) break;
    if ((*(byte *)(lVar6 + -0x19) >> 6 & 1) == 0) {
      plVar4 = (long *)(lVar6 + -0x30 + ((ulong)*(uint *)(lVar6 + -0x1c) & 0xfffffff) * -0x18);
    }
    else {
      plVar4 = *(long **)(lVar6 + -0x38);
    }
    plVar1 = plVar4 + ((ulong)*(uint *)(lVar6 + -0x1c) & 0xfffffff) * 3;
    for (; plVar4 != plVar1; plVar4 = plVar4 + 3) {
      if (*plVar4 != 0) {
        uVar5 = plVar4[2];
        *(long *)(uVar5 & 0xfffffffffffffffc) = plVar4[1];
        lVar3 = plVar4[1];
        if (lVar3 != 0) {
          *(ulong *)(lVar3 + 0x10) = uVar5 & 0xfffffffffffffffc | *(ulong *)(lVar3 + 0x10) & 3;
        }
      }
      *plVar4 = 0;
    }
    lVar6 = *(long *)(lVar6 + 8);
  }
LAB_00efe694:
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1000,0xefe69c);
  (*pcVar2)();
}

