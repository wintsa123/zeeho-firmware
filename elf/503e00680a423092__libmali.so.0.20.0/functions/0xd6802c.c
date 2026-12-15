// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d6802c
// address: 0xd6802c
// body: available
// range: 0xd6802c-0xd681e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d6802c(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  char cVar3;
  code *pcVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  ulong unaff_x25;
  ulong unaff_x26;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 *local_10;
  undefined8 *local_8;
  
  puVar1 = param_1 + 2;
  local_20 = FUN_00efe4a4(*(undefined8 *)(param_2 + 0x28));
  local_28 = *param_1;
  local_18 = param_1[1];
  local_10 = puVar1;
  local_8 = param_1 + 5;
  for (lVar9 = *(long *)(param_2 + 0x50); param_2 + 0x48 != lVar9; lVar9 = *(long *)(lVar9 + 8)) {
    if (lVar9 == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0xd681b8);
      (*pcVar4)();
    }
    for (lVar7 = *(long *)(lVar9 + 0x18); lVar9 + 0x10 != lVar7; lVar7 = *(long *)(lVar7 + 8)) {
      if (lVar7 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xd681b0);
        (*pcVar4)();
      }
      cVar3 = *(char *)(lVar7 + -8);
      if (((1 < (byte)(cVar3 + 0xb4U)) && (8 < (byte)(cVar3 - 0x1aU) || cVar3 == '\x1d')) &&
         (cVar3 != ':')) {
        FUN_00d67e34(&local_28,lVar7 + -0x18);
      }
    }
  }
  if ((*(ushort *)(param_2 + 0x12) & 1) == 0) {
    plVar8 = *(long **)(param_2 + 0x58);
    plVar6 = plVar8;
  }
  else {
    FUN_00ec527c(param_2);
    plVar8 = *(long **)(param_2 + 0x58);
    if ((*(ushort *)(param_2 + 0x12) & 1) == 0) {
      plVar6 = plVar8;
    }
    else {
      FUN_00ec527c(param_2);
      plVar6 = *(long **)(param_2 + 0x58);
    }
  }
  lVar9 = *(long *)(param_2 + 0x60);
  do {
    if (plVar8 == plVar6 + lVar9 * 5) {
      return;
    }
    while (*(char *)(*plVar8 + 8) == '\x0f') {
      unaff_x25 = unaff_x25 & 0xffffffff00000000;
      unaff_x26 = unaff_x26 & 0xffffffff00000000 | 1;
      uVar5 = FUN_00e56520(plVar8);
      FUN_00d64aac(puVar1,plVar8,unaff_x25,uVar5);
      uVar5 = FUN_00e56500();
      plVar2 = plVar8 + 5;
      FUN_00d64aac(puVar1,plVar8,unaff_x26,uVar5);
      plVar8 = plVar2;
      if (plVar6 + lVar9 * 5 == plVar2) {
        return;
      }
    }
    plVar8 = plVar8 + 5;
  } while( true );
}

