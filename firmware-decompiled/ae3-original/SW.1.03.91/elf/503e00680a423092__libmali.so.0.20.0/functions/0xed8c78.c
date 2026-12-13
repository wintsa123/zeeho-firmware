// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_00ed8c78
// address: 0xed8c78
// body: available
// range: 0xed8c78-0xed8e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00ed8c78(long param_1)

{
  ulong uVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  char *pcVar5;
  void *__s1;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  
  lVar4 = -0x48;
  if (*(char *)(param_1 + 0x10) != '\x1d') {
    lVar4 = -0x18;
  }
  if (*(char *)(param_1 + 0x17) < '\0') {
    lVar6 = FUN_00f0bbd4();
    if (*(char *)(param_1 + 0x17) < '\0') {
      auVar9 = FUN_00f0bbd4(param_1);
      lVar7 = auVar9._0_8_ + auVar9._8_8_;
    }
    else {
      lVar7 = 0;
    }
    if ((int)(lVar7 - lVar6 >> 4) != 0) {
      if (-1 < *(char *)(param_1 + 0x17)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0xed8d7c);
        (*pcVar2)();
      }
      lVar6 = FUN_00f0bbd4(param_1);
      iVar3 = *(int *)(lVar6 + 8);
      if (-1 < *(char *)(param_1 + 0x17)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0xed8dbc);
        (*pcVar2)();
      }
      auVar9 = FUN_00f0bbd4(param_1);
      lVar4 = lVar4 + (ulong)(uint)(*(int *)(auVar9._0_8_ + auVar9._8_8_ + -4) - iVar3) * -0x18;
    }
  }
  uVar1 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
  lVar4 = *(long *)(param_1 +
                   (ulong)((int)((long)(lVar4 + uVar1 * 0x18) >> 3) * -0x55555555 - 2) * 0x18 +
                   uVar1 * -0x18);
  if (*(char *)(lVar4 + 0x10) != '\x13') {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1000,0xed8cec);
    (*pcVar2)();
  }
  pcVar5 = *(char **)(lVar4 + 0x18);
  if (pcVar5 != (char *)0x0) {
    if (*pcVar5 != '\0') {
      return 0;
    }
    auVar9 = FUN_00ef0c6c();
    lVar4 = auVar9._8_8_;
    __s1 = auVar9._0_8_;
    if (lVar4 == 0xd) {
      uVar8 = 1;
      iVar3 = memcmp(__s1,"round.dynamic",0xd);
    }
    else if (lVar4 == 0xf) {
      uVar8 = 2;
      iVar3 = memcmp(__s1,"round.tonearest",0xf);
    }
    else {
      if (lVar4 != 0xe) {
        if (lVar4 == 0xc) {
          iVar3 = memcmp(__s1,"round.upward",0xc);
          if (iVar3 == 0) {
            return 4;
          }
          return 0;
        }
        if (lVar4 != 0x10) {
          return 0;
        }
        iVar3 = memcmp(__s1,"round.towardzero",0x10);
        if (iVar3 == 0) {
          return 5;
        }
        return 0;
      }
      uVar8 = 3;
      iVar3 = memcmp(__s1,"round.downward",0xe);
    }
    if (iVar3 == 0) {
      return uVar8;
    }
  }
  return 0;
}

