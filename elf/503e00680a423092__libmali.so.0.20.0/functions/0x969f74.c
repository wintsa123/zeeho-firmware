// 功能：功能未能确认；可见对 std::string::string、std::string::swap 的调用。
// rea decompile_all
// name: FUN_00969f74
// address: 0x969f74
// body: available
// range: 0x969f74-0x96a2a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00969f74(long param_1,long param_2)

{
  bool bVar1;
  long lVar2;
  char cVar3;
  char *pcVar4;
  ulong uVar5;
  char *pcVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  allocator aaStack_28 [8];
  undefined1 *local_20;
  undefined1 local_18 [16];
  
  if (*(char *)(param_1 + 0xedd) == '\0') {
    return 0;
  }
  pcVar6 = *(char **)(param_2 + 0x50);
  cVar3 = *pcVar6;
  if (cVar3 != '\x0f') {
    uVar5 = (ulong)*(uint *)(pcVar6 + 8);
    lVar2 = *(long *)(pcVar6 + uVar5 * -8);
    if (lVar2 == 0) {
      auVar7._8_8_ = 0;
      auVar7._0_8_ = "";
    }
    else {
      if (*(long *)(lVar2 + (ulong)*(uint *)(lVar2 + 8) * -8 + 8) != 0) goto LAB_00969fd4;
      auVar7 = ZEXT816(0);
LAB_00969ff0:
      if (*(char **)(pcVar6 + uVar5 * -8) != (char *)0x0) {
        pcVar4 = *(char **)(pcVar6 + uVar5 * -8);
        goto LAB_0096a004;
      }
    }
    pcVar4 = (char *)0x0;
    auVar8._8_8_ = 0;
    auVar8._0_8_ = "";
    goto LAB_0096a038;
  }
  if (*(long *)(pcVar6 + (ulong)*(uint *)(pcVar6 + 8) * -8 + 8) == 0) {
    auVar7 = ZEXT816(0);
    pcVar4 = pcVar6;
LAB_0096a004:
    if (*(long *)(pcVar4 + (ulong)*(uint *)(pcVar4 + 8) * -8) != 0) goto LAB_0096a014;
LAB_0096a234:
    auVar8 = ZEXT816(0);
  }
  else {
LAB_00969fd4:
    auVar7 = FUN_00ef0c6c();
    cVar3 = *pcVar6;
    if (cVar3 != '\x0f') {
      uVar5 = (ulong)*(uint *)(pcVar6 + 8);
      goto LAB_00969ff0;
    }
    cVar3 = '\x0f';
    if (*(long *)(pcVar6 + (ulong)*(uint *)(pcVar6 + 8) * -8) == 0) goto LAB_0096a234;
LAB_0096a014:
    auVar8 = FUN_00ef0c6c();
    cVar3 = *pcVar6;
  }
  if (cVar3 == '\x0f') {
    pcVar4 = pcVar6;
  }
  else {
    pcVar4 = *(char **)(pcVar6 + (ulong)*(uint *)(pcVar6 + 8) * -8);
  }
LAB_0096a038:
  lVar2 = FUN_0097e5fc(param_2,pcVar4);
  if (((*pcVar6 == '\x0f') ||
      (pcVar6 = *(char **)(pcVar6 + (ulong)*(uint *)(pcVar6 + 8) * -8), pcVar6 != (char *)0x0)) &&
     (pcVar6[0x38] != '\0')) {
    bVar1 = true;
    local_18 = FUN_00ef0c6c(*(undefined8 *)(pcVar6 + 0x30));
  }
  else {
    bVar1 = false;
  }
  if (*(long *)(*(long *)(param_1 + 0x11b8) + -0x18) != 0) {
    return param_1 + 0x10c0;
  }
  if (auVar7._0_8_ == (char *)0x0) {
    local_20 = &DAT_0140e830;
  }
  else {
    std::string::string((string *)&local_20,auVar7._0_8_,auVar7._8_8_,aaStack_28);
  }
  std::string::swap((string *)(param_1 + 0x11b0),(string *)&local_20);
  if ((undefined8 *)(local_20 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0096372c(local_20 + -0x18,aaStack_28);
  }
  if (auVar8._0_8_ == (char *)0x0) {
    local_20 = &DAT_0140e830;
  }
  else {
    std::string::string((string *)&local_20,auVar8._0_8_,auVar8._8_8_,aaStack_28);
  }
  std::string::swap((string *)(param_1 + 0x11b8),(string *)&local_20);
  if ((undefined8 *)(local_20 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
    FUN_0096372c(local_20 + -0x18,aaStack_28);
  }
  *(undefined4 *)(param_1 + 0x11c0) = 0;
  *(long *)(param_1 + 0x11c8) = lVar2;
  if (bVar1) {
    if (*(char *)(param_1 + 0x11e0) == '\0') {
      *(undefined1 (*) [16])(param_1 + 0x11d0) = local_18;
      *(undefined1 *)(param_1 + 0x11e0) = 1;
    }
    else {
      *(undefined1 (*) [16])(param_1 + 0x11d0) = local_18;
    }
  }
  else if (*(char *)(param_1 + 0x11e0) != '\0') {
    *(undefined1 *)(param_1 + 0x11e0) = 0;
  }
  *(bool *)(param_1 + 0x11e8) = bVar1;
  *(byte *)(param_1 + 0x11e9) = lVar2 != 0 & *(byte *)(param_1 + 0x11e9);
  *(byte *)(param_1 + 0x11ea) = lVar2 != 0 | *(byte *)(param_1 + 0x11ea);
  return param_1 + 0x10c0;
}

