// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_003d4880
// address: 0x3d4880
// body: available
// range: 0x3d4880-0x3d4a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003d4880(long param_1,byte *param_2,int param_3)

{
  int iVar1;
  long lVar2;
  byte *pbVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  byte *pbVar8;
  long lVar9;
  uint uVar10;
  
  if (param_3 < 1) {
    uVar10 = *(uint *)(param_1 + 8);
    lVar7 = *(long *)(param_1 + 0x10);
    uVar4 = (ulong)(uVar10 & 0x539);
    if (param_3 != 0) {
      lVar6 = lVar7 + uVar4 * 0x20;
      lVar9 = 0;
      lVar5 = *(long *)(lVar7 + uVar4 * 0x20);
      pbVar8 = *(byte **)(lVar6 + 8);
      while( true ) {
        if ((lVar5 == 0x539) && (param_2 == pbVar8)) goto LAB_003d4958;
        if (pbVar8 == (byte *)0x0) break;
        if ((lVar9 == 0) && (lVar9 = 0, pbVar8 == (byte *)"<dummy>")) {
          lVar9 = lVar6;
        }
        uVar4 = (ulong)((int)uVar4 + 1U & uVar10);
        lVar6 = lVar7 + uVar4 * 0x20;
        lVar5 = *(long *)(lVar7 + uVar4 * 0x20);
        pbVar8 = *(byte **)(lVar6 + 8);
      }
LAB_003d4988:
      if (lVar9 == 0) {
        lVar9 = lVar6;
      }
      return *(undefined8 *)(lVar9 + 0x18);
    }
    lVar5 = 0x539;
  }
  else {
    lVar5 = 0x539;
    pbVar8 = param_2;
    do {
      pbVar3 = pbVar8 + 1;
      lVar5 = (ulong)*pbVar8 + lVar5 * 5;
      pbVar8 = pbVar3;
    } while (pbVar3 != param_2 + (ulong)(param_3 - 1) + 1);
    uVar10 = *(uint *)(param_1 + 8);
    lVar7 = *(long *)(param_1 + 0x10);
    uVar4 = (ulong)(uVar10 & (uint)lVar5);
  }
  lVar6 = lVar7 + uVar4 * 0x20;
  lVar9 = 0;
  lVar2 = *(long *)(lVar7 + uVar4 * 0x20);
  pbVar8 = *(byte **)(lVar6 + 8);
  do {
    if (lVar2 == lVar5) {
      if (param_2 == pbVar8) {
LAB_003d4958:
        return *(undefined8 *)(lVar6 + 0x18);
      }
      if (param_3 != *(int *)(lVar6 + 0x10)) goto LAB_003d4904;
      iVar1 = memcmp(param_2,pbVar8,(long)param_3);
      if (iVar1 == 0) goto LAB_003d4958;
    }
    else {
LAB_003d4904:
      if (pbVar8 == (byte *)0x0) goto LAB_003d4988;
    }
    if ((lVar9 == 0) && (lVar9 = 0, pbVar8 == (byte *)"<dummy>")) {
      lVar9 = lVar6;
    }
    uVar4 = (ulong)((int)uVar4 + 1U & uVar10);
    lVar6 = lVar7 + uVar4 * 0x20;
    lVar2 = *(long *)(lVar7 + uVar4 * 0x20);
    pbVar8 = *(byte **)(lVar6 + 8);
  } while( true );
}

