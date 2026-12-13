// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_004a14c0
// address: 0x4a14c0
// body: available
// range: 0x4a14c0-0x4a1687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4a1604 to 0x4a0f20 FUN_004a0f20 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a14c0(undefined8 param_1,long param_2,long param_3,undefined4 param_4,long param_5)

{
  char *pcVar1;
  bool bVar2;
  bool bVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  char *pcVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  pcVar1 = (char *)(param_2 + 0x98);
  uVar6 = FUN_0050b4a0(*(undefined4 *)(param_2 + 0x44));
  uVar7 = FUN_0050b4a0(*(undefined4 *)(param_3 + 0x44));
  bVar4 = FUN_004aebe0(param_1,2);
  iVar8 = FUN_004cd7a0(pcVar1,0,uVar6);
  lVar10 = FUN_004c8ea0(param_3,(long)*(char *)(param_3 + iVar8 + 0x98));
  iVar9 = *(int *)(lVar10 + 0x48);
  bVar3 = iVar9 == 0x4a || iVar9 == 0x43;
  lVar10 = param_2;
  if (iVar9 == 0x4a || iVar9 == 0x43) {
    if (uVar6 != 0) {
      bVar2 = true;
      pcVar11 = pcVar1;
      do {
        cVar5 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        if ((cVar5 != -1) && (bVar2)) {
          bVar2 = *(char *)(param_3 + (int)cVar5 + 0x98) == *(char *)(param_3 + iVar8 + 0x98);
        }
      } while (pcVar11 != (char *)(param_2 + (ulong)(uVar6 - 1) + 0x99));
      if (!bVar2) goto LAB_004a1610;
    }
    uVar13 = *(undefined8 *)(param_2 + 0x50);
    uVar12 = FUN_004c8ea0(param_3);
    lVar10 = FUN_004d1400(param_1,uVar13,param_4,*(undefined8 *)pcVar1,
                          *(undefined8 *)(param_2 + 0xa0),uVar12);
    if (lVar10 != 0) {
      if (param_5 == 0) {
        bVar3 = param_2 == lVar10;
        goto LAB_004a1610;
      }
      lVar10 = FUN_004b2b80(param_1,lVar10);
      if (lVar10 != 0) {
        lVar10 = FUN_004a0f20(lVar10,param_5,lVar10,param_1);
        return lVar10;
      }
    }
    lVar10 = 0;
  }
  else {
    bVar3 = true;
LAB_004a1610:
    if ((((bVar4 < bVar3) && (param_5 == 0)) && (uVar6 <= uVar7)) &&
       (iVar9 = FUN_0050b560(*(undefined4 *)(param_3 + 0x44),*(undefined4 *)(param_2 + 0x44)),
       iVar9 != 0)) {
      cVar5 = FUN_004cddc0(*(undefined8 *)pcVar1,*(undefined8 *)(param_2 + 0xa0));
      if (cVar5 != '\0') {
        lVar10 = param_3;
      }
    }
  }
  return lVar10;
}

