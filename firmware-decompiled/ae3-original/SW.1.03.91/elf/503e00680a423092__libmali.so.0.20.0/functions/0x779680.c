// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00779680
// address: 0x779680
// body: available
// range: 0x779680-0x7797c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00779680(long param_1)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  code *pcVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  if ((((*(char *)(param_1 + 0x10) != 'O') || (lVar5 = *(long *)(param_1 + -0x18), lVar5 == 0)) ||
      (*(char *)(lVar5 + 0x10) != '\0')) || ((*(byte *)(lVar5 + 0x21) >> 5 & 1) == 0)) {
    if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
      uVar3 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
      lVar5 = param_1 + uVar3 * -0x18;
    }
    else {
      lVar5 = *(long *)(param_1 + -8);
      uVar3 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
    }
    auVar7._8_8_ = lVar5 + uVar3 * 0x18;
    auVar7._0_8_ = lVar5;
    return auVar7;
  }
  uVar1 = *(uint *)(param_1 + 0x14);
  if (*(char *)(param_1 + 0x17) < '\0') {
    lVar5 = FUN_00f0bbd4();
    if (*(char *)(param_1 + 0x17) < '\0') {
      auVar7 = FUN_00f0bbd4(param_1);
      if ((int)((auVar7._0_8_ + auVar7._8_8_) - lVar5 >> 4) != 0) {
        if (-1 < *(char *)(param_1 + 0x17)) goto LAB_00779768;
        lVar5 = FUN_00f0bbd4(param_1);
        iVar2 = *(int *)(lVar5 + 8);
        if (-1 < *(char *)(param_1 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x7797b4);
          (*pcVar4)();
        }
        auVar7 = FUN_00f0bbd4(param_1);
        lVar5 = (ulong)(uint)(*(int *)(auVar7._0_8_ + auVar7._8_8_ + -4) - iVar2) * -0x18 + -0x18;
        goto LAB_00779720;
      }
    }
    else if ((int)(-lVar5 >> 4) != 0) {
LAB_00779768:
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x779774);
      (*pcVar4)();
    }
  }
  lVar5 = -0x18;
LAB_00779720:
  auVar6._8_8_ = param_1 + lVar5;
  auVar6._0_8_ = param_1 + ((ulong)uVar1 & 0xfffffff) * -0x18;
  return auVar6;
}

