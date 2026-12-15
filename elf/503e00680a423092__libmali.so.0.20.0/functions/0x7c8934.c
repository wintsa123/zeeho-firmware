// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_007c8934
// address: 0x7c8934
// body: available
// range: 0x7c8934-0x7c8a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_007c8934(long param_1)

{
  long *plVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  
  plVar8 = *(long **)(param_1 + 0xc0);
  plVar1 = (long *)(param_1 + 0xb8);
  if (plVar1 == plVar8) {
    return 0;
  }
  iVar4 = 0;
  plVar11 = plVar8;
  do {
    while( true ) {
      plVar6 = (long *)plVar11[1];
      if (*(ushort *)(plVar11 + 6) == 0) break;
      *(uint *)((long)plVar11 + 0x14) = (uint)*(ushort *)(plVar11 + 6);
      plVar11 = plVar6;
      if (plVar1 == plVar6) {
        plVar11 = *(long **)(param_1 + 0xc0);
        goto joined_r0x007c8a40;
      }
    }
    *(int *)((long)plVar11 + 0x14) = iVar4;
    iVar4 = iVar4 + 1;
    if (plVar11 != plVar8) {
      lVar7 = *plVar11;
      *plVar6 = lVar7;
      *(long **)(lVar7 + 8) = plVar6;
      *plVar11 = 0;
      plVar11[1] = 0;
      lVar7 = *plVar8;
      *plVar11 = lVar7;
      plVar11[1] = (long)plVar8;
      *(long **)(lVar7 + 8) = plVar11;
      *plVar8 = (long)plVar11;
    }
    plVar8 = (long *)plVar11[1];
    plVar11 = plVar6;
  } while (plVar1 != plVar6);
  plVar11 = *(long **)(param_1 + 0xc0);
joined_r0x007c8a40:
  while( true ) {
    if (plVar1 == plVar11) {
      return iVar4;
    }
    if (plVar11 == (long *)0x0) break;
    for (lVar7 = plVar11[5]; lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x20)) {
      lVar5 = *(long *)(lVar7 + 0x10);
      iVar2 = *(int *)(lVar5 + 0x1c) + -1;
      if (iVar2 == 0) {
        plVar6 = (long *)(lVar5 + 8);
        *(int *)(lVar5 + 0x1c) = iVar4;
        iVar4 = iVar4 + 1;
        if (plVar6 != plVar8) {
          plVar10 = *(long **)(lVar5 + 0x10);
          lVar9 = *(long *)(lVar5 + 8);
          *plVar10 = lVar9;
          *(long **)(lVar9 + 8) = plVar10;
          *(undefined8 *)(lVar5 + 8) = 0;
          *(undefined8 *)(lVar5 + 0x10) = 0;
          lVar9 = *plVar8;
          *(long *)(lVar5 + 8) = lVar9;
          *(long **)(lVar5 + 0x10) = plVar8;
          *(long **)(lVar9 + 8) = plVar6;
          *plVar8 = (long)plVar6;
        }
        plVar8 = *(long **)(lVar5 + 0x10);
      }
      else {
        *(int *)(lVar5 + 0x1c) = iVar2;
      }
    }
    plVar11 = (long *)plVar11[1];
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1000,0x7c8a58);
  (*pcVar3)();
}

