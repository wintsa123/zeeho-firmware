// 功能：功能未能确认；可见将 0 写入 lVar7 偏移 0x3c 处的操作。
// rea decompile_all
// name: FUN_00d90cc8
// address: 0xd90cc8
// body: available
// range: 0xd90cc8-0xd90e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d90cc8(long param_1)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  code *pcVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 0x28);
  if (*(void **)(lVar7 + 0x28) != *(void **)(lVar7 + 0x30)) {
    uVar1 = *(uint *)(lVar7 + 0x38);
    if (((uint)((*(int *)(lVar7 + 0x3c) - *(int *)(lVar7 + 0x40)) * 4) < uVar1) && (0x20 < uVar1)) {
      FUN_00ffdc60(lVar7 + 0x28);
      goto LAB_00d90d30;
    }
    memset(*(void **)(lVar7 + 0x30),-1,(ulong)uVar1 << 3);
  }
  *(undefined4 *)(lVar7 + 0x3c) = 0;
  *(undefined4 *)(lVar7 + 0x40) = 0;
LAB_00d90d30:
  plVar3 = *(long **)(lVar7 + 0xd0);
  while( true ) {
    if (plVar3 == (long *)(lVar7 + 200)) {
      return;
    }
    plVar2 = plVar3 + -4;
    plVar6 = (long *)plVar3[1];
    if (plVar2 == (long *)0x0) break;
    lVar5 = *plVar3;
    *plVar6 = lVar5;
    *(long **)(lVar5 + 8) = plVar6;
    *plVar3 = 0;
    plVar3[1] = 0;
    plVar3[-4] = (long)&PTR_LAB_013ac370;
    if ((void *)plVar3[6] != (void *)plVar3[7]) {
      free((void *)plVar3[7]);
    }
    lVar5 = plVar3[5];
    if ((lVar5 != 0 && lVar5 != -8) && (lVar5 != -0x10)) {
      FUN_00f0f6e0(plVar3 + 3);
    }
    *plVar2 = (long)&PTR_LAB_01395280;
    lVar5 = plVar3[-1];
    if ((lVar5 != 0 && lVar5 != -8) && (lVar5 != -0x10)) {
      FUN_00f0f6e0(plVar3 + -3);
    }
    operator_delete(plVar2);
    plVar3 = plVar6;
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1000,0xd90e18);
  (*pcVar4)();
}

