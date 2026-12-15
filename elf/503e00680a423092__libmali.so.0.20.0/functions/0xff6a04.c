// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_00ff6a04
// address: 0xff6a04
// body: available
// range: 0xff6a04-0xff6b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00ff6a04(long param_1,long param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  char *pcVar4;
  long *plVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  long local_30;
  long local_28;
  undefined1 local_20 [16];
  undefined8 local_10;
  int local_8;
  
  auVar7 = FUN_00ff6418();
  uVar6 = auVar7._8_8_;
  pcVar4 = auVar7._0_8_;
  local_10 = 0;
  if (param_2 == 0) goto LAB_00ff6a4c;
  if (uVar6 < 3) {
LAB_00ff6a70:
    bVar2 = param_3 != 0;
    if (bVar2 < (uVar6 != 0)) {
      bVar1 = false;
      bVar2 = false;
      if (pcVar4[uVar6 - 1] == ':') {
        bVar2 = false;
        goto LAB_00ff6b04;
      }
    }
LAB_00ff6aa0:
    cVar3 = *pcVar4;
  }
  else {
    cVar3 = *pcVar4;
    if (cVar3 == '/') {
LAB_00ff6aec:
      if (pcVar4[1] != cVar3) goto LAB_00ff6a70;
      if (param_3 == 0) {
        bVar1 = true;
        bVar2 = false;
      }
      else {
        bVar2 = true;
        bVar1 = true;
      }
LAB_00ff6b04:
      local_30 = param_1;
      local_28 = param_2;
      local_8 = param_3;
      local_20 = auVar7;
      plVar5 = (long *)FUN_00ff6798(&local_30);
      if (((param_1 != *plVar5) || (param_2 != plVar5[4])) &&
         ((*(char *)local_20._0_8_ == '/' || ((!bVar2 && (*(char *)local_20._0_8_ == '\\')))))) {
        return local_20;
      }
      if (bVar1) goto LAB_00ff6a4c;
      goto LAB_00ff6aa0;
    }
    if (param_3 == 0) {
      if (cVar3 != '\\') goto LAB_00ff6a70;
      goto LAB_00ff6aec;
    }
    bVar2 = true;
  }
  if ((cVar3 == '/') || ((!bVar2 && (cVar3 == '\\')))) {
    return auVar7;
  }
LAB_00ff6a4c:
  return ZEXT816(0);
}

