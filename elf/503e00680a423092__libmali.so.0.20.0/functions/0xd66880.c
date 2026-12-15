// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d66880
// address: 0xd66880
// body: available
// range: 0xd66880-0xd66a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00d66880(ulong *param_1)

{
  ulong uVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  
  uVar5 = *param_1 & 0xfffffffffffffff8;
  uVar1 = (ulong)*(uint *)(uVar5 + 0x14) & 0xfffffff;
  lVar6 = -0x48;
  if (*(char *)(uVar5 + 0x10) != '\x1d') {
    lVar6 = -0x18;
  }
  if ((*param_1 >> 2 & 1) == 0) {
    if (-1 < *(char *)(uVar5 + 0x17)) goto LAB_00d668c0;
    lVar4 = FUN_00f0bbd4(uVar5);
    if (*(char *)(uVar5 + 0x17) < '\0') {
      auVar7 = FUN_00f0bbd4(uVar5);
      if ((int)((auVar7._0_8_ + auVar7._8_8_) - lVar4 >> 4) == 0) goto LAB_00d668c0;
      if (*(char *)(uVar5 + 0x17) < '\0') {
        lVar4 = FUN_00f0bbd4(uVar5);
        iVar3 = *(int *)(lVar4 + 8);
        if (-1 < *(char *)(uVar5 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0xd669e8);
          (*pcVar2)();
        }
        auVar7 = FUN_00f0bbd4(uVar5);
        auVar8._0_8_ = uVar5 + uVar1 * -0x18;
        auVar8._8_8_ = uVar5 + lVar6 + (ulong)(uint)(*(int *)(auVar7._0_8_ + auVar7._8_8_ + -4) -
                                                    iVar3) * -0x18;
        return auVar8;
      }
      goto LAB_00d66980;
    }
    iVar3 = (int)(-lVar4 >> 4);
  }
  else {
    if (-1 < *(char *)(uVar5 + 0x17)) goto LAB_00d668c0;
    lVar4 = FUN_00f0bbd4(uVar5);
    if (*(char *)(uVar5 + 0x17) < '\0') {
      auVar7 = FUN_00f0bbd4(uVar5);
      if ((int)((auVar7._0_8_ + auVar7._8_8_) - lVar4 >> 4) != 0) {
        if (-1 < *(char *)(uVar5 + 0x17)) goto LAB_00d66980;
        lVar4 = FUN_00f0bbd4(uVar5);
        iVar3 = *(int *)(lVar4 + 8);
        if (-1 < *(char *)(uVar5 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0xd669f4);
          (*pcVar2)();
        }
        auVar7 = FUN_00f0bbd4(uVar5);
        lVar6 = lVar6 + (ulong)(uint)(*(int *)(auVar7._0_8_ + auVar7._8_8_ + -4) - iVar3) * -0x18;
      }
      goto LAB_00d668c0;
    }
    iVar3 = (int)(-lVar4 >> 4);
  }
  if (iVar3 != 0) {
LAB_00d66980:
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xd6698c);
    (*pcVar2)();
  }
LAB_00d668c0:
  auVar7._0_8_ = uVar5 + uVar1 * -0x18;
  auVar7._8_8_ = uVar5 + lVar6;
  return auVar7;
}

