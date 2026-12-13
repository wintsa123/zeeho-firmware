// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_005ccb74
// address: 0x5ccb74
// body: available
// range: 0x5ccb74-0x5ccd5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_005ccb74(ulong *param_1)

{
  int iVar1;
  code *pcVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
  uVar4 = *param_1 & 0xfffffffffffffff8;
  uVar5 = uVar4;
  if ((*param_1 >> 2 & 1) != 0) {
    lVar6 = -0x48;
    if (*(char *)(uVar4 + 0x10) != '\x1d') {
      lVar6 = -0x18;
    }
    if (*(char *)(uVar4 + 0x17) < '\0') {
      lVar3 = FUN_00f0bbd4(uVar4);
      if (*(char *)(uVar4 + 0x17) < '\0') {
        auVar7 = FUN_00f0bbd4(uVar4);
        if ((int)((auVar7._0_8_ + auVar7._8_8_) - lVar3 >> 4) != 0) {
          if (-1 < *(char *)(uVar4 + 0x17)) goto LAB_005ccc9c;
          lVar3 = FUN_00f0bbd4(uVar4);
          iVar1 = *(int *)(lVar3 + 8);
          if (-1 < *(char *)(uVar4 + 0x17)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1000,0x5ccd40);
            (*pcVar2)();
          }
          auVar7 = FUN_00f0bbd4(uVar4);
          uVar5 = *param_1 & 0xfffffffffffffff8;
          lVar6 = uVar4 + lVar6 + (ulong)(uint)(*(int *)(auVar7._0_8_ + auVar7._8_8_ + -4) - iVar1)
                                  * -0x18;
          goto LAB_005ccbbc;
        }
      }
      else if ((int)(-lVar3 >> 4) != 0) goto LAB_005ccc9c;
      lVar6 = uVar4 + lVar6;
      uVar5 = *param_1 & 0xfffffffffffffff8;
    }
    else {
      lVar6 = uVar4 + lVar6;
    }
    goto LAB_005ccbbc;
  }
  lVar6 = -0x48;
  if (*(char *)(uVar4 + 0x10) != '\x1d') {
    lVar6 = -0x18;
  }
  if (*(char *)(uVar4 + 0x17) < '\0') {
    lVar3 = FUN_00f0bbd4(uVar4);
    if (*(char *)(uVar4 + 0x17) < '\0') {
      auVar7 = FUN_00f0bbd4(uVar4);
      if ((int)((auVar7._0_8_ + auVar7._8_8_) - lVar3 >> 4) != 0) {
        if (-1 < *(char *)(uVar4 + 0x17)) goto LAB_005ccc9c;
        lVar3 = FUN_00f0bbd4(uVar4);
        iVar1 = *(int *)(lVar3 + 8);
        if (-1 < *(char *)(uVar4 + 0x17)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x5ccd34);
          (*pcVar2)();
        }
        auVar7 = FUN_00f0bbd4(uVar4);
        uVar5 = *param_1 & 0xfffffffffffffff8;
        lVar6 = lVar6 + (ulong)(uint)(*(int *)(auVar7._0_8_ + auVar7._8_8_ + -4) - iVar1) * -0x18;
        goto LAB_005ccbb8;
      }
    }
    else if ((int)(-lVar3 >> 4) != 0) {
LAB_005ccc9c:
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x5ccca8);
      (*pcVar2)();
    }
    uVar5 = *param_1 & 0xfffffffffffffff8;
  }
LAB_005ccbb8:
  lVar6 = uVar4 + lVar6;
LAB_005ccbbc:
  return ((long)(lVar6 - (uVar5 + ((ulong)*(uint *)(uVar5 + 0x14) & 0xfffffff) * -0x18)) >> 3) *
         -0x5555555555555555;
}

