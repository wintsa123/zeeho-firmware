// 功能：功能未能确认；检查条件 param_5 == 0。
// rea decompile_all
// name: FUN_005de0c0
// address: 0x5de0c0
// body: available
// range: 0x5de0c0-0x5de357 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005de0c0(ulong *param_1,ulong *param_2,long param_3,long param_4,long param_5,long param_6)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  ulong *puVar10;
  long lVar11;
  long lVar12;
  ulong *puVar13;
  long lVar14;
  ulong *puVar15;
  ulong *puVar16;
  long lVar17;
  
  if (param_5 == 0) {
    return;
  }
  if (param_4 == 0) {
    return;
  }
  if (param_5 + param_4 != 2) {
    if (param_4 <= param_5) goto LAB_005de1f8;
    do {
      lVar11 = param_3 - (long)param_2 >> 4;
      lVar17 = param_4 / 2;
      puVar15 = param_1 + lVar17 * 2;
      puVar13 = param_2;
      if (0 < lVar11) {
LAB_005de128:
        uVar4 = *(uint *)((*puVar15 & 0xfffffffffffffff8) + 0xd8);
        uVar6 = *(uint *)(*(long *)(param_6 + 200) + (ulong)uVar4 * 4);
        do {
          lVar14 = lVar11 >> 1;
          uVar5 = *(uint *)((puVar13[lVar14 * 2] & 0xfffffffffffffff8) + 0xd8);
          uVar7 = *(uint *)(*(long *)(param_6 + 200) + (ulong)uVar5 * 4);
          bVar8 = uVar6 < uVar7;
          if ((uVar7 == uVar6) && (bVar8 = uVar5 < uVar4, uVar5 == uVar4)) {
            if (*(uint *)((long)puVar15 + 0xc) < *(uint *)((long)puVar13 + lVar14 * 0x10 + 0xc))
            goto LAB_005de170;
          }
          else if (bVar8) goto LAB_005de170;
          lVar11 = lVar14;
          if (lVar14 == 0) break;
        } while( true );
      }
LAB_005de184:
      lVar11 = (long)puVar13 - (long)param_2;
      lVar14 = lVar11 >> 4;
      puVar10 = param_2;
      puVar16 = param_1;
      param_2 = puVar13;
LAB_005de190:
      if ((puVar10 != param_2) && (puVar10 != puVar15)) {
        FUN_005db2f4(puVar15,puVar10,param_2);
      }
      param_1 = (ulong *)((long)puVar15 + lVar11);
      param_4 = param_4 - lVar17;
      FUN_005de0c0(puVar16,puVar15,param_1,lVar17,lVar14,param_6);
      param_5 = param_5 - lVar14;
      if (param_5 == 0) {
        return;
      }
      if (param_4 == 0) {
        return;
      }
      if (param_4 + param_5 == 2) goto LAB_005de2dc;
    } while (param_5 < param_4);
LAB_005de1f8:
    lVar17 = (long)param_2 - (long)param_1 >> 4;
    lVar14 = param_5 / 2;
    lVar11 = lVar14 * 0x10;
    puVar13 = param_2 + lVar14 * 2;
    puVar15 = param_1;
    puVar10 = param_2;
    puVar16 = param_1;
    param_2 = puVar13;
    if (0 < lVar17) {
LAB_005de21c:
      uVar4 = *(uint *)((*puVar13 & 0xfffffffffffffff8) + 0xd8);
      uVar6 = *(uint *)(*(long *)(param_6 + 200) + (ulong)uVar4 * 4);
      do {
        lVar12 = lVar17 >> 1;
        uVar5 = *(uint *)((puVar15[lVar12 * 2] & 0xfffffffffffffff8) + 0xd8);
        uVar7 = *(uint *)(*(long *)(param_6 + 200) + (ulong)uVar5 * 4);
        bVar8 = uVar7 < uVar6;
        if ((uVar7 == uVar6) && (bVar8 = uVar4 < uVar5, uVar5 == uVar4)) {
          if (*(uint *)((long)puVar13 + 0xc) <= *(uint *)((long)puVar15 + lVar12 * 0x10 + 0xc))
          goto LAB_005de264;
        }
        else if (!bVar8) goto LAB_005de264;
        lVar17 = lVar12;
        if (lVar12 == 0) {
          lVar17 = (long)puVar15 - (long)param_1 >> 4;
          goto LAB_005de190;
        }
      } while( true );
    }
LAB_005de278:
    lVar17 = (long)puVar15 - (long)param_1 >> 4;
    goto LAB_005de190;
  }
LAB_005de2dc:
  uVar4 = *(uint *)((*param_2 & 0xfffffffffffffff8) + 0xd8);
  uVar6 = *(uint *)((*param_1 & 0xfffffffffffffff8) + 0xd8);
  uVar5 = *(uint *)(*(long *)(param_6 + 200) + (ulong)uVar4 * 4);
  uVar7 = *(uint *)(*(long *)(param_6 + 200) + (ulong)uVar6 * 4);
  bVar8 = uVar7 <= uVar5;
  bVar9 = false;
  if (uVar5 == uVar7) {
    bVar8 = uVar4 < uVar6;
    if (uVar4 != uVar6) goto LAB_005de31c;
    bVar8 = *(uint *)((long)param_1 + 0xc) <= *(uint *)((long)param_2 + 0xc);
    bVar9 = *(uint *)((long)param_2 + 0xc) == *(uint *)((long)param_1 + 0xc);
  }
  bVar8 = bVar8 && !bVar9;
LAB_005de31c:
  if (bVar8) {
    uVar2 = param_2[1];
    uVar1 = *param_1;
    uVar3 = param_1[1];
    *param_1 = *param_2;
    param_1[1] = uVar2;
    *param_2 = uVar1;
    param_2[1] = uVar3;
  }
  return;
LAB_005de170:
  puVar13 = puVar13 + lVar14 * 2 + 2;
  lVar11 = (lVar11 - lVar14) + -1;
  if (lVar11 < 1) goto LAB_005de184;
  goto LAB_005de128;
LAB_005de264:
  puVar15 = puVar15 + lVar12 * 2 + 2;
  lVar17 = (lVar17 - lVar12) + -1;
  if (lVar17 < 1) goto LAB_005de278;
  goto LAB_005de21c;
}

