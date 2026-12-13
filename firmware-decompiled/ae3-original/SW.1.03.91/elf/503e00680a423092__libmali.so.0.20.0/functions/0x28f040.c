// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0028f040
// address: 0x28f040
// body: available
// range: 0x28f040-0x28f28f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0028f040(undefined8 param_1,long param_2,uint *param_3,undefined4 *param_4,long param_5)

{
  long lVar1;
  undefined4 *puVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined4 *puVar14;
  long lVar15;
  
  *param_3 = 0;
  lVar11 = *(long *)(param_5 + 0x40);
  lVar10 = *(long *)(param_5 + 0x60);
  lVar13 = *(long *)(param_5 + 0x48);
  lVar15 = *(long *)(param_5 + 0x50);
  lVar12 = *(long *)(param_5 + 0x58);
  if ((((lVar11 == lVar10) && (lVar13 == 0)) && (lVar15 == 0)) && (lVar12 == 0)) {
    lVar12 = *(long *)(lVar11 + 0x50);
    lVar10 = lVar12 + (ulong)*(uint *)(lVar11 + 0x60) * 4;
    if (lVar12 == lVar10) {
      uVar8 = 0;
    }
    else {
      uVar3 = 0;
      uVar9 = (ulong)(lVar10 - (lVar12 + 4)) >> 2;
      do {
        *(undefined4 *)(param_2 + (uVar3 & 0xffffffff) * 4) = *(undefined4 *)(lVar12 + uVar3 * 4);
        uVar3 = uVar3 + 1;
      } while (uVar3 != uVar9 + 1);
      uVar8 = (int)uVar9 + 1;
    }
    *param_3 = uVar8;
    *param_4 = *(undefined4 *)(*(long *)(*(long *)(lVar11 + 0x30) + 0x10) + 0x428);
    return 1;
  }
  lVar5 = *(long *)(lVar11 + 0x50);
  lVar1 = lVar5 + (ulong)*(uint *)(lVar11 + 0x60) * 4;
  if (lVar5 == lVar1) {
    uVar8 = 0;
  }
  else {
    uVar3 = 0;
    uVar9 = (ulong)(lVar1 - (lVar5 + 4)) >> 2;
    do {
      *(undefined4 *)(param_2 + (uVar3 & 0xffffffff) * 4) = *(undefined4 *)(lVar5 + uVar3 * 4);
      uVar3 = uVar3 + 1;
    } while (uVar3 != uVar9 + 1);
    uVar8 = (int)uVar9 + 1;
  }
  *param_3 = uVar8;
  if ((lVar13 != 0) && (lVar11 != lVar13)) {
    puVar14 = *(undefined4 **)(lVar13 + 0x50);
    puVar2 = puVar14 + *(uint *)(lVar13 + 0x60);
    if (puVar14 != puVar2) {
      puVar7 = puVar14;
      uVar4 = uVar8;
      do {
        puVar6 = puVar7 + 1;
        *(undefined4 *)(param_2 + (ulong)uVar4 * 4) = *puVar7;
        uVar4 = uVar4 + 1;
        puVar7 = puVar6;
      } while (puVar2 != puVar6);
      uVar8 = uVar8 + (int)((ulong)((long)puVar2 - (long)(puVar14 + 1)) >> 2) + 1;
    }
    *param_3 = uVar8;
  }
  if ((lVar15 != 0) && (lVar11 != lVar15)) {
    puVar14 = *(undefined4 **)(lVar15 + 0x50);
    puVar2 = puVar14 + *(uint *)(lVar15 + 0x60);
    if (puVar14 != puVar2) {
      puVar7 = puVar14;
      uVar4 = uVar8;
      do {
        puVar6 = puVar7 + 1;
        *(undefined4 *)(param_2 + (ulong)uVar4 * 4) = *puVar7;
        uVar4 = uVar4 + 1;
        puVar7 = puVar6;
      } while (puVar2 != puVar6);
      uVar8 = uVar8 + (int)((ulong)((long)puVar2 - (long)(puVar14 + 1)) >> 2) + 1;
    }
    *param_3 = uVar8;
  }
  if ((lVar12 != 0) && (lVar11 != lVar12)) {
    puVar14 = *(undefined4 **)(lVar12 + 0x50);
    puVar2 = puVar14 + *(uint *)(lVar12 + 0x60);
    if (puVar14 != puVar2) {
      puVar7 = puVar14;
      uVar4 = uVar8;
      do {
        puVar6 = puVar7 + 1;
        *(undefined4 *)(param_2 + (ulong)uVar4 * 4) = *puVar7;
        uVar4 = uVar4 + 1;
        puVar7 = puVar6;
      } while (puVar2 != puVar6);
      uVar8 = uVar8 + (int)((ulong)((long)puVar2 - (long)(puVar14 + 1)) >> 2) + 1;
    }
    *param_3 = uVar8;
  }
  if (lVar10 == 0) {
    *param_4 = 0;
    return 1;
  }
  if (lVar11 != lVar10) {
    puVar14 = *(undefined4 **)(lVar10 + 0x50);
    puVar2 = puVar14 + *(uint *)(lVar10 + 0x60);
    if (puVar14 != puVar2) {
      puVar7 = puVar14;
      uVar4 = uVar8;
      do {
        puVar6 = puVar7 + 1;
        *(undefined4 *)(param_2 + (ulong)uVar4 * 4) = *puVar7;
        uVar4 = uVar4 + 1;
        puVar7 = puVar6;
      } while (puVar2 != puVar6);
      uVar8 = uVar8 + (int)((ulong)((long)puVar2 - (long)(puVar14 + 1)) >> 2) + 1;
    }
    *param_3 = uVar8;
  }
  *param_4 = *(undefined4 *)(*(long *)(*(long *)(lVar10 + 0x30) + 0x10) + 0x428);
  return 1;
}

