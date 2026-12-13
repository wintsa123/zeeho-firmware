// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00782f24
// address: 0x782f24
// body: available
// range: 0x782f24-0x78306f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00782f24(long *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  code *pcVar2;
  long lVar3;
  ulong uVar5;
  long lVar4;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  lVar8 = *param_1;
  lVar7 = -0x48;
  if (*(char *)(lVar8 + 0x10) != '\x1d') {
    lVar7 = -0x18;
  }
  if (*(char *)(lVar8 + 0x17) < '\0') {
    lVar4 = FUN_00f0bbd4(lVar8);
    if (*(char *)(lVar8 + 0x17) < '\0') {
      auVar9 = FUN_00f0bbd4(lVar8);
      lVar3 = auVar9._0_8_ + auVar9._8_8_;
    }
    else {
      lVar3 = 0;
    }
    if ((int)(lVar3 - lVar4 >> 4) != 0) {
      if (-1 < *(char *)(lVar8 + 0x17)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0x783028);
        (*pcVar2)();
      }
      lVar4 = FUN_00f0bbd4(lVar8);
      iVar1 = *(int *)(lVar4 + 8);
      if (-1 < *(char *)(lVar8 + 0x17)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0x783068);
        (*pcVar2)();
      }
      auVar9 = FUN_00f0bbd4(lVar8);
      lVar7 = lVar7 + (ulong)(uint)(*(int *)(auVar9._0_8_ + auVar9._8_8_ + -4) - iVar1) * -0x18;
    }
  }
  uVar5 = (ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff;
  iVar1 = (int)((long)(lVar7 + uVar5 * 0x18) >> 3) * -0x55555555;
  if (iVar1 != 0) {
    lVar7 = 0;
    iVar6 = 0;
    while( true ) {
      lVar4 = lVar7 + uVar5 * -0x18;
      lVar7 = lVar7 + 0x18;
      FUN_007828bc(param_1,iVar6,*(undefined8 *)(lVar8 + lVar4),param_2,param_3);
      if (iVar6 + 1 == iVar1) break;
      uVar5 = (ulong)*(uint *)(lVar8 + 0x14) & 0xfffffff;
      iVar6 = iVar6 + 1;
    }
  }
  return;
}

