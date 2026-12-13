// 功能：功能未能确认；函数体调用了 FUN_006ce218、FUN_006d8bc4。
// rea decompile_all
// name: FUN_006d4ec4
// address: 0x6d4ec4
// body: available
// range: 0x6d4ec4-0x6d527f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_006d4ec4(long *param_1,ushort *param_2,long param_3,ulong *param_4,char param_5)

{
  ulong uVar1;
  ulong uVar2;
  ushort *puVar3;
  ushort uVar4;
  byte bVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ushort *puVar13;
  ulong uVar14;
  ushort *puVar15;
  undefined2 *local_30;
  uint local_8 [2];
  
  uVar9 = (int)param_1[1] - 9;
  if (*(char *)((long)param_1 + 0xc) == '\0') {
    iVar6 = (int)*param_1;
    if (iVar6 - 0x141U < 0x672) {
      lVar11 = FUN_006ce218();
      local_30 = &DAT_01254948 + (ulong)*(ushort *)(lVar11 + 0x1c + (ulong)uVar9 * 2) * 2;
      if (*(char *)((long)param_1 + 0xc) != '\0') goto LAB_006d4f28;
      iVar6 = (int)*param_1;
    }
    else {
      local_30 = &DAT_01254948;
    }
    if (iVar6 - 0x141U < 0x672) {
      FUN_006ce218();
    }
  }
  else {
    local_30 = &DAT_01254948 + (ulong)*(ushort *)(*param_1 + 4 + (ulong)uVar9 * 2) * 2;
  }
LAB_006d4f28:
  puVar3 = param_2 + param_3;
  local_8[1] = 1;
  local_8[0] = 0;
  if (param_2 == puVar3) {
    uVar14 = 0;
  }
  else {
    uVar14 = 0;
    do {
      while (uVar4 = *param_2, uVar4 == 0) {
        param_2 = param_2 + 1;
        if (puVar3 == param_2) goto LAB_006d5090;
      }
      uVar9 = (int)param_1[1] - 9;
      uVar10 = (ulong)uVar9;
      if (*(char *)((long)param_1 + 0xc) == '\0') {
        iVar6 = (int)*param_1;
        if (iVar6 - 0x141U < 0x672) {
          lVar11 = FUN_006ce218();
          uVar1 = (ulong)uVar9;
          uVar2 = (ulong)uVar9;
          uVar9 = (int)param_1[1] - 9;
          uVar10 = (ulong)uVar9;
          puVar13 = &DAT_01256690 +
                    (long)(int)((uint)*(ushort *)(lVar11 + 0x32 + uVar1 * 2) +
                               (uint)*(byte *)(lVar11 + 0x40 + uVar2)) * 3;
          if (*(char *)((long)param_1 + 0xc) != '\0') {
            lVar11 = *param_1;
            goto LAB_006d5120;
          }
          iVar6 = (int)*param_1;
        }
        else {
          puVar13 = &DAT_01256690;
        }
        puVar15 = &DAT_01256690;
        if (iVar6 - 0x141U < 0x672) {
          lVar11 = FUN_006ce218();
          puVar15 = &DAT_01256690 + (ulong)*(ushort *)(lVar11 + 0x32 + (ulong)uVar9 * 2) * 3;
        }
      }
      else {
        lVar11 = *param_1;
        puVar13 = &DAT_01256690 +
                  (long)(int)((uint)*(ushort *)(lVar11 + 0x1a + uVar10 * 2) +
                             (uint)*(byte *)(lVar11 + 0x28 + uVar10)) * 3;
LAB_006d5120:
        puVar15 = &DAT_01256690 + (ulong)*(ushort *)(lVar11 + 0x1a + uVar10 * 2) * 3;
      }
      lVar11 = ((long)puVar13 - (long)puVar15 >> 1) * -0x5555555555555555;
      while (0 < lVar11) {
        lVar12 = lVar11 >> 1;
        lVar8 = lVar12;
        if (puVar15[lVar12 * 3] < uVar4) {
          lVar8 = lVar11;
        }
        else {
          while( true ) {
            lVar12 = lVar8 >> 1;
            if (lVar8 == 0) goto LAB_006d500c;
            if (puVar15[lVar12 * 3] < uVar4) break;
            lVar8 = lVar12;
          }
        }
        puVar15 = puVar15 + lVar12 * 3 + 3;
        lVar11 = (lVar8 - lVar12) + -1;
      }
LAB_006d500c:
      if ((puVar15 != puVar13) && (*puVar15 == uVar4)) {
        puVar13 = puVar15;
      }
      if ((local_8[(byte)((byte)puVar13[2] >> 5)] >> (ulong)((byte)puVar13[2] & 0x1f) & 1) != 0) {
        return 1;
      }
      param_2 = param_2 + 1;
      uVar7 = FUN_006d8bc4(puVar13[1]);
      lVar11 = FUN_006d8958(uVar7,*puVar13);
      bVar5 = (byte)puVar13[2] >> 5;
      uVar14 = uVar14 | lVar11 << ((ulong)*(byte *)((long)puVar13 + 5) & 0x3f);
      local_8[bVar5] = local_8[bVar5] | local_8[1] << (ulong)((byte)puVar13[2] & 0x1f);
    } while (puVar3 != param_2);
  }
LAB_006d5090:
  if (param_5 != '\0') {
    lVar11 = FUN_006d33f0(param_1);
    lVar8 = FUN_006d3464(param_1);
    for (; lVar11 != lVar8; lVar11 = lVar11 + 4) {
      uVar10 = lVar11 - (long)local_30 >> 2;
      if ((local_8[uVar10 >> 5 & 0x7ffffff] >> (ulong)((uint)uVar10 & 0x1f) & 1) == 0) {
        uVar14 = uVar14 | (ulong)*(byte *)(lVar11 + 3) << ((ulong)*(byte *)(lVar11 + 2) & 0x3f);
      }
    }
  }
  *param_4 = uVar14;
  return 0;
}

