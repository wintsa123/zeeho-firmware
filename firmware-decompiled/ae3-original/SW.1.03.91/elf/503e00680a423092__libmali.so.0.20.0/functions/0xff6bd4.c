// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00ff6bd4
// address: 0xff6bd4
// body: available
// range: 0xff6bd4-0xff6d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00ff6bd4(long param_1,ulong param_2,int param_3)

{
  undefined1 auVar1 [16];
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  char *pcVar7;
  
  uVar2 = FUN_00ff6080(param_1,param_2);
  if (param_2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar4 = param_2 - 1;
    if (uVar2 == uVar4) {
      uVar5 = param_2;
    }
    else if (param_3 == 0) {
      uVar5 = uVar4;
      while( true ) {
        if ((*(char *)(param_1 + uVar5) != '/') && (*(char *)(param_1 + uVar5) != '\\')) break;
        if ((uVar5 == 0) || (uVar2 == uVar5 - 1)) goto LAB_00ff6c34;
        uVar5 = uVar5 - 1;
      }
      uVar5 = uVar5 + 1;
    }
    else {
      uVar6 = uVar4;
      do {
        uVar5 = uVar6;
        uVar6 = uVar5 + 1;
        if (*(char *)(param_1 + uVar5) != '/') {
          if (*(char *)(param_1 + uVar4) != '/') goto LAB_00ff6c44;
          goto LAB_00ff6cb4;
        }
      } while ((uVar5 != 0) && (uVar6 = uVar5 - 1, uVar2 != uVar5 - 1));
    }
LAB_00ff6c34:
    uVar6 = uVar5;
    if ((*(char *)(param_1 + uVar4) == '/') ||
       ((param_3 == 0 && (*(char *)(param_1 + uVar4) == '\\')))) {
LAB_00ff6cb4:
      if ((uVar2 == 0xffffffffffffffff) || (uVar2 < uVar6 - 1)) {
        lVar3 = 1;
        pcVar7 = ".";
        goto LAB_00ff6c78;
      }
    }
  }
LAB_00ff6c44:
  uVar2 = uVar6;
  if (param_2 < uVar6) {
    uVar2 = param_2;
  }
  uVar2 = FUN_00ff6190(param_1,uVar2,param_3);
  if (param_2 < uVar2) {
    uVar2 = param_2;
  }
  pcVar7 = (char *)(param_1 + uVar2);
  uVar4 = uVar2;
  if (uVar2 < uVar6) {
    uVar4 = uVar6;
  }
  if (param_2 < uVar4) {
    uVar4 = param_2;
  }
  lVar3 = uVar4 - uVar2;
LAB_00ff6c78:
  auVar1._8_8_ = lVar3;
  auVar1._0_8_ = pcVar7;
  return auVar1;
}

