// 功能：功能未能确认；可见返回表达式 bVar4 < bVar3。
// rea decompile_all
// name: FUN_006bfd3c
// address: 0x6bfd3c
// body: available
// range: 0x6bfd3c-0x6bff1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_006bfd3c(undefined8 *param_1,byte param_2,byte param_3)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  byte *pbVar6;
  long lVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long *plVar16;
  
  plVar16 = (long *)*param_1;
  lVar7 = *(long *)(*plVar16 + 0x570);
  lVar15 = *(long *)(*plVar16 + 0x120);
  lVar1 = lVar7 + (ulong)param_2 * 0x20;
  lVar2 = lVar7 + (ulong)param_3 * 0x20;
  pbVar9 = *(byte **)(lVar1 + 8);
  bVar3 = *(int *)(*(long *)(lVar15 + (ulong)*(byte *)(lVar7 + (ulong)param_2 * 0x20) * 0x88) +
                   (ulong)*(byte *)(lVar1 + 1) * 0x38 + 0x10) == 2;
  bVar4 = *(int *)(*(long *)(lVar15 + (ulong)*(byte *)(lVar7 + (ulong)param_3 * 0x20) * 0x88) +
                   (ulong)*(byte *)(lVar2 + 1) * 0x38 + 0x10) == 2;
  if (pbVar9 == pbVar9 + *(uint *)(lVar1 + 0x10)) {
    uVar12 = 0;
  }
  else {
    uVar12 = 0;
    pbVar6 = pbVar9;
    do {
      pbVar10 = pbVar6 + 1;
      if ((1L << (*pbVar6 & 0x3f) & *(ulong *)(plVar16[1] + (ulong)(*pbVar6 >> 6) * 8)) == 0) {
        uVar12 = uVar12 + 1;
      }
      pbVar6 = pbVar10;
    } while (pbVar10 != pbVar9 + *(uint *)(lVar1 + 0x10));
  }
  pbVar9 = *(byte **)(lVar2 + 8);
  if (pbVar9 == pbVar9 + *(uint *)(lVar2 + 0x10)) {
    uVar13 = 0;
  }
  else {
    uVar13 = 0;
    pbVar6 = pbVar9;
    do {
      pbVar10 = pbVar6 + 1;
      if ((1L << (*pbVar6 & 0x3f) & *(ulong *)(plVar16[1] + (ulong)(*pbVar6 >> 6) * 8)) == 0) {
        uVar13 = uVar13 + 1;
      }
      pbVar6 = pbVar10;
    } while (pbVar10 != pbVar9 + *(uint *)(lVar2 + 0x10));
    if ((uVar12 != 0 && bVar3 != bVar4) && (uVar13 != 0)) {
      return bVar4 < bVar3;
    }
  }
  pbVar6 = (byte *)plVar16[9];
  pbVar9 = pbVar6 + *(uint *)(plVar16 + 10);
  if (pbVar6 != pbVar9) {
    uVar14 = 0;
    pbVar10 = pbVar6;
    do {
      pbVar8 = pbVar10 + 1;
      if (param_2 == *pbVar10 && *pbVar10 != 0xff) {
        uVar14 = uVar14 + 1;
      }
      pbVar10 = pbVar8;
    } while (pbVar8 != pbVar9);
    uVar11 = 0;
    do {
      pbVar10 = pbVar6 + 1;
      if (param_3 == *pbVar6 && *pbVar6 != 0xff) {
        uVar11 = uVar11 + 1;
      }
      pbVar6 = pbVar10;
    } while (pbVar10 != pbVar9);
    if (uVar14 != uVar11) {
      return uVar11 <= uVar14;
    }
  }
  bVar5 = true;
  if ((uVar12 <= uVar13) && (bVar5 = false, uVar13 == uVar12)) {
    bVar5 = true;
    if (bVar3 <= bVar4) {
      return bVar3 == bVar4 && param_2 < param_3;
    }
  }
  return bVar5;
}

