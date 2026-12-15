// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_003d4a40
// address: 0x3d4a40
// body: available
// range: 0x3d4a40-0x3d4bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003d4a40(long param_1,byte *param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  ulong uVar3;
  long lVar4;
  byte *pbVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  
  if (param_3 < 1) {
    uVar9 = *(uint *)(param_1 + 8);
    lVar6 = *(long *)(param_1 + 0x10);
    uVar3 = (ulong)(uVar9 & 0x539);
    if (param_3 != 0) {
      lVar4 = lVar6 + uVar3 * 0x20;
      lVar8 = 0;
      pbVar5 = *(byte **)(lVar4 + 8);
      if (*(long *)(lVar6 + uVar3 * 0x20) == 0x539) goto LAB_003d4bd0;
      do {
        do {
          if (pbVar5 == (byte *)0x0) goto LAB_003d4b60;
          if ((lVar8 == 0) && (lVar8 = 0, pbVar5 == (byte *)"<dummy>")) {
            lVar8 = lVar4;
          }
          uVar3 = (ulong)((int)uVar3 + 1U & uVar9);
          lVar4 = lVar6 + uVar3 * 0x20;
          pbVar5 = *(byte **)(lVar4 + 8);
        } while (*(long *)(lVar6 + uVar3 * 0x20) != 0x539);
LAB_003d4bd0:
      } while (param_2 != pbVar5);
      goto LAB_003d4b1c;
    }
    lVar4 = 0x539;
  }
  else {
    lVar4 = 0x539;
    pbVar5 = param_2;
    do {
      pbVar2 = pbVar5 + 1;
      lVar4 = (ulong)*pbVar5 + lVar4 * 5;
      pbVar5 = pbVar2;
    } while (pbVar2 != param_2 + (ulong)(param_3 - 1) + 1);
    uVar9 = *(uint *)(param_1 + 8);
    lVar6 = *(long *)(param_1 + 0x10);
    uVar3 = (ulong)(uVar9 & (uint)lVar4);
  }
  lVar7 = lVar6 + uVar3 * 0x20;
  lVar8 = 0;
  pbVar5 = *(byte **)(lVar7 + 8);
  if (*(long *)(lVar6 + uVar3 * 0x20) == lVar4) goto LAB_003d4aec;
LAB_003d4ac4:
  if (pbVar5 != (byte *)0x0) {
    while( true ) {
      if ((lVar8 == 0) && (lVar8 = 0, pbVar5 == (byte *)"<dummy>")) {
        lVar8 = lVar7;
      }
      uVar3 = (ulong)((int)uVar3 + 1U & uVar9);
      lVar7 = lVar6 + uVar3 * 0x20;
      pbVar5 = *(byte **)(lVar7 + 8);
      if (*(long *)(lVar6 + uVar3 * 0x20) != lVar4) break;
LAB_003d4aec:
      if (param_2 == pbVar5) goto LAB_003d4b1c;
      if (param_3 != *(int *)(lVar7 + 0x10)) break;
      iVar1 = memcmp(param_2,pbVar5,(long)param_3);
      if (iVar1 == 0) goto LAB_003d4b1c;
    }
    goto LAB_003d4ac4;
  }
LAB_003d4b60:
  pbVar5 = (byte *)0x0;
  if (lVar8 != 0) {
    pbVar5 = *(byte **)(lVar8 + 8);
  }
LAB_003d4b1c:
  return pbVar5 != (byte *)0x0 && pbVar5 != (byte *)"<dummy>";
}

