// 功能：功能未能确认；函数体调用了 FUN_006ce218、FUN_006d8bc4。
// rea decompile_all
// name: FUN_006d3038
// address: 0x6d3038
// body: available
// range: 0x6d3038-0x6d33df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_006d3038(ulong param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  short *psVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  int iVar6;
  char *pcVar7;
  long lVar8;
  ulong uVar9;
  short *psVar10;
  short *psVar11;
  uint uVar12;
  short *psVar13;
  short *psVar14;
  ulong uVar15;
  short *psVar16;
  
  uVar12 = (int)param_2[1] - 9;
  if (*(char *)((long)param_2 + 0xc) == '\0') {
    iVar6 = (int)*param_2;
    if (iVar6 - 0x141U < 0x672) {
      lVar8 = FUN_006ce218();
      psVar14 = &DAT_01254948 + (ulong)*(ushort *)(lVar8 + 0x1c + (ulong)uVar12 * 2) * 2;
      uVar12 = (int)param_2[1] - 9;
      if (*(char *)((long)param_2 + 0xc) != '\0') {
        lVar8 = *param_2;
        goto LAB_006d3318;
      }
      iVar6 = (int)*param_2;
    }
    else {
      psVar14 = &DAT_01254948;
    }
    psVar16 = &DAT_01254948;
    if (iVar6 - 0x141U < 0x672) {
      lVar8 = FUN_006ce218();
      psVar16 = &DAT_01254948 +
                (long)(int)((uint)*(ushort *)(lVar8 + 0x1c + (ulong)uVar12 * 2) +
                           (uint)*(byte *)(lVar8 + 0x2a + (ulong)uVar12)) * 2;
    }
  }
  else {
    lVar8 = *param_2;
    psVar14 = &DAT_01254948 + (ulong)*(ushort *)(lVar8 + 4 + (ulong)uVar12 * 2) * 2;
LAB_006d3318:
    psVar16 = &DAT_01254948 +
              (long)(int)((uint)*(ushort *)(lVar8 + 4 + (ulong)uVar12 * 2) +
                         (uint)*(byte *)(lVar8 + 0x12 + (ulong)uVar12)) * 2;
  }
  uVar15 = 0;
  if (psVar14 != psVar16) {
    while( true ) {
      sVar5 = *psVar14;
      pcVar7 = (char *)FUN_006d8bc4(sVar5);
      if (*pcVar7 != '\0') break;
      bVar3 = pcVar7[1];
      bVar4 = *(byte *)(psVar14 + 1);
      uVar12 = (int)param_3[1] - 9;
      uVar9 = (ulong)uVar12;
      if (*(char *)((long)param_3 + 0xc) == '\0') {
        iVar6 = (int)*param_3;
        psVar13 = &DAT_01254948;
        if (iVar6 - 0x141U < 0x672) {
          lVar8 = FUN_006ce218();
          uVar1 = (ulong)uVar12;
          uVar12 = (int)param_3[1] - 9;
          uVar9 = (ulong)uVar12;
          psVar13 = &DAT_01254948 + (ulong)*(ushort *)(lVar8 + 0x1c + uVar1 * 2) * 2;
          if (*(char *)((long)param_3 + 0xc) != '\0') {
            lVar8 = *param_3;
            goto LAB_006d3268;
          }
          iVar6 = (int)*param_3;
        }
        psVar11 = &DAT_01254948;
        if (iVar6 - 0x141U < 0x672) {
          lVar8 = FUN_006ce218();
          psVar11 = &DAT_01254948 +
                    (long)(int)((uint)*(ushort *)(lVar8 + 0x1c + (ulong)uVar12 * 2) +
                               (uint)*(byte *)(lVar8 + 0x2a + (ulong)uVar12)) * 2;
        }
      }
      else {
        lVar8 = *param_3;
        psVar13 = &DAT_01254948 + (ulong)*(ushort *)(lVar8 + 4 + uVar9 * 2) * 2;
LAB_006d3268:
        psVar11 = &DAT_01254948 +
                  (long)(int)((uint)*(ushort *)(lVar8 + 4 + uVar9 * 2) +
                             (uint)*(byte *)(lVar8 + 0x12 + uVar9)) * 2;
      }
      lVar8 = (long)psVar11 - (long)psVar13;
      if (lVar8 >> 4 < 1) {
LAB_006d31d0:
        lVar8 = lVar8 >> 2;
        if (lVar8 == 2) {
LAB_006d32e0:
          if (*psVar13 == sVar5) {
LAB_006d324c:
            psVar11 = psVar13;
            goto LAB_006d31e8;
          }
          psVar13 = psVar13 + 2;
        }
        else {
          if (lVar8 == 3) {
            if (*psVar13 != sVar5) {
              psVar13 = psVar13 + 2;
              goto LAB_006d32e0;
            }
            goto LAB_006d324c;
          }
          if (lVar8 != 1) goto LAB_006d31e8;
        }
        if (*psVar13 == sVar5) {
          psVar11 = psVar13;
        }
      }
      else if (*psVar13 == sVar5) {
        psVar11 = psVar13;
      }
      else if (psVar13[2] == sVar5) {
        psVar11 = psVar13 + 2;
      }
      else if (psVar13[4] == sVar5) {
        psVar11 = psVar13 + 4;
      }
      else {
        psVar2 = psVar13 + (lVar8 >> 4) * 8;
        psVar10 = psVar13;
        if (psVar13[6] != sVar5) {
          while (psVar13 = psVar10 + 8, psVar13 != psVar2) {
            if (psVar10[8] == sVar5) goto LAB_006d324c;
            if (psVar10[10] == sVar5) {
              psVar11 = psVar10 + 10;
              goto LAB_006d31e8;
            }
            if (psVar10[0xc] == sVar5) {
              psVar13 = psVar10 + 0xc;
              goto LAB_006d324c;
            }
            if (sVar5 == psVar10[0xe]) {
              psVar11 = psVar10 + 0xe;
              goto LAB_006d31e8;
            }
            psVar10 = psVar13;
          }
          lVar8 = (long)psVar11 - (long)psVar2;
          goto LAB_006d31d0;
        }
        psVar11 = psVar13 + 6;
      }
LAB_006d31e8:
      psVar14 = psVar14 + 2;
      uVar15 = uVar15 | (((0xffffffffffffffffU >> ((ulong)(0x40 - bVar3) & 0x3f)) <<
                          ((ulong)bVar4 & 0x3f) & param_1) >> ((ulong)bVar4 & 0x3f)) <<
                        ((ulong)*(byte *)(psVar11 + 1) & 0x3f);
      if (psVar14 == psVar16) {
        return uVar15;
      }
    }
  }
  return uVar15;
}

