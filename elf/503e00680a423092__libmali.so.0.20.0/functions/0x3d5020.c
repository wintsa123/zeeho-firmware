// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_003d5020
// address: 0x3d5020
// body: available
// range: 0x3d5020-0x3d521f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003d5020(long param_1,byte *param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  byte *pbVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  uint uVar10;
  
  if (param_3 < 1) {
    uVar10 = *(uint *)(param_1 + 8);
    lVar8 = *(long *)(param_1 + 0x10);
    uVar4 = (ulong)(uVar10 & 0x539);
    if (param_3 != 0) {
      puVar7 = (undefined8 *)(lVar8 + uVar4 * 0x20);
      puVar9 = (undefined8 *)0x0;
      pbVar6 = (byte *)puVar7[1];
      if (*(long *)(lVar8 + uVar4 * 0x20) == 0x539) goto LAB_003d51f8;
      do {
        do {
          if (pbVar6 == (byte *)0x0) goto LAB_003d511c;
          if ((puVar9 == (undefined8 *)0x0) &&
             (puVar9 = (undefined8 *)0x0, pbVar6 == (byte *)"<dummy>")) {
            puVar9 = puVar7;
          }
          uVar4 = (ulong)((int)uVar4 + 1U & uVar10);
          puVar7 = (undefined8 *)(lVar8 + uVar4 * 0x20);
          pbVar6 = (byte *)puVar7[1];
        } while (*(long *)(lVar8 + uVar4 * 0x20) != 0x539);
LAB_003d51f8:
      } while (param_2 != pbVar6);
      goto LAB_003d5124;
    }
    lVar5 = 0x539;
  }
  else {
    lVar5 = 0x539;
    pbVar6 = param_2;
    do {
      pbVar2 = pbVar6 + 1;
      lVar5 = (ulong)*pbVar6 + lVar5 * 5;
      pbVar6 = pbVar2;
    } while (pbVar2 != param_2 + (ulong)(param_3 - 1) + 1);
    uVar10 = *(uint *)(param_1 + 8);
    lVar8 = *(long *)(param_1 + 0x10);
    uVar4 = (ulong)(uVar10 & (uint)lVar5);
  }
  puVar7 = (undefined8 *)(lVar8 + uVar4 * 0x20);
  puVar9 = (undefined8 *)0x0;
  lVar3 = *(long *)(lVar8 + uVar4 * 0x20);
  pbVar6 = (byte *)puVar7[1];
  do {
    if (lVar3 == lVar5) {
      if (param_2 == pbVar6) goto LAB_003d5124;
      if (param_3 != *(int *)(puVar7 + 2)) goto LAB_003d50ac;
      iVar1 = memcmp(param_2,pbVar6,(long)param_3);
      if (iVar1 == 0) goto LAB_003d5124;
    }
    else {
LAB_003d50ac:
      if (pbVar6 == (byte *)0x0) break;
    }
    if ((puVar9 == (undefined8 *)0x0) && (puVar9 = (undefined8 *)0x0, pbVar6 == (byte *)"<dummy>"))
    {
      puVar9 = puVar7;
    }
    uVar4 = (ulong)((int)uVar4 + 1U & uVar10);
    puVar7 = (undefined8 *)(lVar8 + uVar4 * 0x20);
    lVar3 = *(long *)(lVar8 + uVar4 * 0x20);
    pbVar6 = (byte *)puVar7[1];
  } while( true );
LAB_003d511c:
  puVar7 = puVar9;
  if (puVar7 == (undefined8 *)0x0) {
    return 0;
  }
  pbVar6 = (byte *)puVar7[1];
LAB_003d5124:
  if ((pbVar6 == (byte *)"<dummy>") || (pbVar6 == (byte *)0x0)) {
    return 0;
  }
  puVar7[1] = "<dummy>";
  *puVar7 = 0;
  *(undefined4 *)(puVar7 + 2) = 7;
  puVar7[3] = 0;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  return 1;
}

