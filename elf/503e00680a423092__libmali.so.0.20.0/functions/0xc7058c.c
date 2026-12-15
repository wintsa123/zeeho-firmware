// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00c7058c
// address: 0xc7058c
// body: available
// range: 0xc7058c-0xc70757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xc70648 to 0xed1710 FUN_00ed1710 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xc70704 to 0xed1770 FUN_00ed1770 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00c7058c(long param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  
  if (param_2 == 0) {
    uVar7 = FUN_00ed1710(param_1,param_3);
    return uVar7;
  }
  lVar9 = -0x48;
  if (*(char *)(param_1 + 0x10) != '\x1d') {
    lVar9 = -0x18;
  }
  if (*(char *)(param_1 + 0x17) < '\0') {
    lVar6 = FUN_00f0bbd4();
    if (*(char *)(param_1 + 0x17) < '\0') {
      auVar10 = FUN_00f0bbd4(param_1);
      lVar8 = auVar10._0_8_ + auVar10._8_8_;
    }
    else {
      lVar8 = 0;
    }
    if ((int)(lVar8 - lVar6 >> 4) != 0) {
      if (-1 < *(char *)(param_1 + 0x17)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xc70688);
        (*pcVar4)();
      }
      lVar6 = FUN_00f0bbd4(param_1);
      iVar2 = *(int *)(lVar6 + 8);
      if (-1 < *(char *)(param_1 + 0x17)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1000,0xc70750);
        (*pcVar4)();
      }
      auVar10 = FUN_00f0bbd4(param_1);
      lVar9 = lVar9 + (ulong)(uint)(*(int *)(auVar10._0_8_ + auVar10._8_8_ + -4) - iVar2) * -0x18;
    }
  }
  if (param_2 < (int)((long)(lVar9 + ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * 0x18) >> 3) *
                -0x55555555 + 1U) {
    uVar7 = FUN_00ed1770(param_1,param_2 - 1,param_3);
    return uVar7;
  }
  param_2 = param_2 - 1;
  plVar5 = (long *)FUN_00f0bbd4(param_1);
  if (*(char *)(param_1 + 0x17) < '\0') {
    FUN_00f0bbd4(param_1);
  }
  for (; (uVar1 = *(uint *)(plVar5 + 1), param_2 < uVar1 ||
         (*(uint *)((long)plVar5 + 0xc) <= param_2)); plVar5 = plVar5 + 2) {
  }
  if (*(int *)(*plVar5 + 8) == 0) {
    uVar3 = (uint)(param_3 == 0x16 || param_3 == 0x25);
    uVar7 = (ulong)uVar3;
    if (uVar3 != 0) {
      uVar7 = (ulong)(*(char *)(**(long **)(param_1 +
                                           (ulong)uVar1 * 0x18 +
                                           ((ulong)*(uint *)(param_1 + 0x14) & 0xfffffff) * -0x18 +
                                           (ulong)(param_2 - uVar1) * 0x18) + 8) == '\x0f');
    }
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}

