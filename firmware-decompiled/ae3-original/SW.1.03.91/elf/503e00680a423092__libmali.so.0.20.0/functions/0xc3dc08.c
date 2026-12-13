// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00c3dc08
// address: 0xc3dc08
// body: available
// range: 0xc3dc08-0xc3dd7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00c3dc08(ulong *param_1)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  
  uVar4 = *param_1 & 0xfffffffffffffff8;
  lVar5 = -0x48;
  if (*(char *)(uVar4 + 0x10) != '\x1d') {
    lVar5 = -0x18;
  }
  if ((*param_1 >> 2 & 1) == 0) {
    if (-1 < *(char *)(uVar4 + 0x17)) goto LAB_00c3dc40;
    lVar3 = FUN_00f0bbd4(uVar4);
    if (*(char *)(uVar4 + 0x17) < '\0') {
      auVar6 = FUN_00f0bbd4(uVar4);
      if ((int)((auVar6._0_8_ + auVar6._8_8_) - lVar3 >> 4) == 0) goto LAB_00c3dc40;
      if (*(char *)(uVar4 + 0x17) < '\0') {
        lVar3 = FUN_00f0bbd4(uVar4);
        iVar2 = *(int *)(lVar3 + 8);
        if (-1 < *(char *)(uVar4 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0xc3dd50);
          (*pcVar1)();
        }
        auVar6 = FUN_00f0bbd4(uVar4);
        return uVar4 + lVar5 + (ulong)(uint)(*(int *)(auVar6._0_8_ + auVar6._8_8_ + -4) - iVar2) *
                               -0x18;
      }
      goto LAB_00c3dcf4;
    }
    iVar2 = (int)(-lVar3 >> 4);
  }
  else {
    if (-1 < *(char *)(uVar4 + 0x17)) goto LAB_00c3dc40;
    lVar3 = FUN_00f0bbd4(uVar4);
    if (*(char *)(uVar4 + 0x17) < '\0') {
      auVar6 = FUN_00f0bbd4(uVar4);
      if ((int)((auVar6._0_8_ + auVar6._8_8_) - lVar3 >> 4) != 0) {
        if (-1 < *(char *)(uVar4 + 0x17)) goto LAB_00c3dcf4;
        lVar3 = FUN_00f0bbd4(uVar4);
        iVar2 = *(int *)(lVar3 + 8);
        if (-1 < *(char *)(uVar4 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1000,0xc3dd5c);
          (*pcVar1)();
        }
        auVar6 = FUN_00f0bbd4(uVar4);
        lVar5 = lVar5 + (ulong)(uint)(*(int *)(auVar6._0_8_ + auVar6._8_8_ + -4) - iVar2) * -0x18;
      }
      goto LAB_00c3dc40;
    }
    iVar2 = (int)(-lVar3 >> 4);
  }
  if (iVar2 != 0) {
LAB_00c3dcf4:
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1000,0xc3dd00);
    (*pcVar1)();
  }
LAB_00c3dc40:
  return uVar4 + lVar5;
}

