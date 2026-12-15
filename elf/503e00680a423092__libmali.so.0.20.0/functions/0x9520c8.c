// 功能：功能未能确认；通过 *param_1 + 0x138 处的函数指针间接调用。
// rea decompile_all
// name: FUN_009520c8
// address: 0x9520c8
// body: available
// range: 0x9520c8-0x9522f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009520c8(long *param_1,long *param_2,long param_3)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  
  bVar1 = false;
  if (*(char *)(param_1[0x12] + 0x159) == '\0') {
    lVar6 = *(long *)param_1[0x12] + 0x70;
    cVar2 = FUN_00e78644(lVar6,0x22);
    if ((cVar2 == '\0') && (cVar2 = FUN_00e78644(lVar6,0x11), cVar2 == '\0')) {
      iVar4 = FUN_00babe50(param_1[0xe]);
      bVar1 = iVar4 != 0;
    }
    else {
      bVar1 = false;
    }
  }
  *(bool *)param_3 = bVar1;
  plVar8 = (long *)param_2[8];
  plVar7 = (long *)param_2[9];
  if (param_2 == *(long **)(param_2[7] + 0x148)) {
    lVar6 = 0;
  }
  else {
    lVar6 = *param_2;
  }
  lVar5 = (long)plVar7 - (long)plVar8;
  plVar10 = plVar8;
  if (lVar5 >> 5 < 1) {
LAB_009521a8:
    lVar5 = lVar5 >> 3;
    if (lVar5 == 2) {
LAB_0095227c:
      if (lVar6 == *plVar10) goto LAB_0095229c;
      plVar10 = plVar10 + 1;
    }
    else {
      if (lVar5 == 3) {
        if (lVar6 == *plVar10) goto LAB_0095229c;
        plVar10 = plVar10 + 1;
        goto LAB_0095227c;
      }
      if (lVar5 != 1) {
        bVar1 = false;
        goto LAB_009521f8;
      }
    }
    bVar1 = false;
    if (lVar6 != *plVar10) goto LAB_009521f8;
  }
  else {
    if (lVar6 == *plVar8) {
LAB_009521f0:
      bVar1 = plVar7 != plVar8;
      goto LAB_009521f8;
    }
    if (lVar6 == plVar8[1]) {
      plVar10 = plVar8 + 1;
    }
    else if (lVar6 == plVar8[2]) {
      plVar10 = plVar8 + 2;
    }
    else {
      plVar10 = plVar8 + (lVar5 >> 5) * 4;
      plVar9 = plVar8;
      if (lVar6 != plVar8[3]) {
        while (plVar8 = plVar9 + 4, plVar8 != plVar10) {
          if (lVar6 == plVar9[4]) goto LAB_009521f0;
          if (lVar6 == plVar9[5]) {
            bVar1 = plVar7 != plVar9 + 5;
            goto LAB_009521f8;
          }
          if (lVar6 == plVar9[6]) {
            bVar1 = plVar7 != plVar9 + 6;
            goto LAB_009521f8;
          }
          if (lVar6 == plVar9[7]) {
            bVar1 = plVar7 != plVar9 + 7;
            goto LAB_009521f8;
          }
          plVar9 = plVar8;
        }
        lVar5 = (long)plVar7 - (long)plVar10;
        goto LAB_009521a8;
      }
      plVar10 = plVar8 + 3;
    }
  }
LAB_0095229c:
  bVar1 = plVar7 != plVar10;
LAB_009521f8:
  *(bool *)(param_3 + 1) = bVar1;
  bVar3 = 0;
  if ((int)(param_2[9] - param_2[8] >> 3) != 0) {
    bVar3 = (**(code **)(*param_1 + 0x138))(param_1,param_2);
    bVar3 = bVar3 ^ 1;
  }
  *(byte *)(param_3 + 2) = bVar3;
  return;
}

