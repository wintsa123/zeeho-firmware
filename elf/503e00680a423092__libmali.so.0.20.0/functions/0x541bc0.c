// 功能：功能未能确认；可见返回表达式 uVar5 + 3。
// rea decompile_all
// name: FUN_00541bc0
// address: 0x541bc0
// body: available
// range: 0x541bc0-0x54210f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00541bc0(long *param_1)

{
  ulong uVar1;
  char *pcVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  char *pcVar6;
  ulong uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  long lVar13;
  undefined1 *puVar14;
  char *pcVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  
  if ((*(uint *)(param_1 + 4) & 3) != 0) {
    if ((*(uint *)(param_1 + 4) & 3) != 1) {
      return 0;
    }
    pcVar15 = (char *)*param_1;
    pcVar9 = (char *)param_1[2];
    lVar4 = param_1[1];
    pcVar2 = pcVar9 + param_1[3];
    pcVar6 = pcVar15;
    while( true ) {
      pcVar10 = pcVar9;
      if (lVar4 == 0) break;
      while( true ) {
        lVar13 = lVar4 + -1;
        if (pcVar10 == pcVar2) goto LAB_00541c24;
        pcVar9 = pcVar10 + 1;
        if (*pcVar10 == '\n') break;
        *pcVar6 = *pcVar10;
        pcVar6 = pcVar6 + 1;
        lVar4 = lVar13;
        pcVar10 = pcVar9;
        if (lVar13 == 0) goto LAB_00541c24;
      }
      *pcVar6 = '\r';
      lVar4 = lVar4 + -2;
      if (lVar13 == 0) {
        pcVar6 = pcVar6 + 1;
        lVar4 = 0;
      }
      else {
        pcVar6[1] = '\n';
        pcVar6 = pcVar6 + 2;
      }
    }
LAB_00541c24:
    uVar7 = (long)pcVar6 - (long)pcVar15;
    if (uVar7 == 0) {
      *pcVar15 = '\0';
      uVar7 = 1;
      uVar3 = param_1[1];
      uVar5 = 0;
    }
    else {
      uVar5 = uVar7 - 1;
      pcVar6[-1] = '\0';
      uVar3 = param_1[1];
      if (1 < uVar5) {
        if ((pcVar15[uVar7 - 2] == '\n') && (pcVar15[uVar7 - 3] == '\r')) {
          return uVar7;
        }
        if ((uVar3 < 2) || (uVar3 - 2 <= uVar5)) {
          pcVar15[uVar7 - 3] = '\r';
          pcVar15[uVar7 - 2] = '\n';
          return uVar7;
        }
        goto LAB_00541c50;
      }
    }
    if (uVar3 < 2) {
      return uVar7;
    }
    if (uVar3 - 2 <= uVar5) {
      return uVar7;
    }
LAB_00541c50:
    pcVar15[uVar5] = '\r';
    pcVar15[uVar7] = '\n';
    pcVar15[uVar5 + 2] = '\0';
    return uVar5 + 3;
  }
  uVar7 = param_1[1];
  if ((ulong)param_1[3] < (ulong)param_1[1]) {
    uVar7 = param_1[3];
  }
  if (uVar7 == 0) {
    *(undefined1 *)*param_1 = 0;
    lVar13 = *param_1;
    lVar4 = param_1[1];
  }
  else {
    puVar8 = (undefined1 *)param_1[2];
    uVar5 = uVar7 - 1;
    puVar11 = (undefined1 *)*param_1;
    if ((puVar11 < puVar8 + 0x10 && puVar8 < puVar11 + 0x10) || (uVar7 < 0x16)) {
      uVar3 = 0;
      do {
        puVar11[uVar3] = puVar8[uVar3];
        uVar3 = uVar3 + 1;
      } while (uVar3 != uVar7);
    }
    else {
      uVar3 = -(long)puVar8 & 0xfU;
      if (uVar7 < (-(long)puVar8 & 0xfU)) {
        uVar3 = uVar7;
      }
      if (uVar3 == 0) {
        puVar12 = puVar11;
        puVar14 = puVar8;
        uVar16 = uVar5;
      }
      else {
        *puVar11 = *puVar8;
        puVar12 = puVar11 + 1;
        puVar14 = puVar8 + 1;
        uVar16 = uVar7 - 2;
        if (uVar3 != 1) {
          puVar11[1] = puVar8[1];
          puVar12 = puVar11 + 2;
          puVar14 = puVar8 + 2;
          uVar16 = uVar7 - 3;
          if (uVar3 != 2) {
            puVar11[2] = puVar8[2];
            puVar12 = puVar11 + 3;
            puVar14 = puVar8 + 3;
            uVar16 = uVar7 - 4;
            if (uVar3 != 3) {
              puVar11[3] = puVar8[3];
              puVar12 = puVar11 + 4;
              puVar14 = puVar8 + 4;
              uVar16 = uVar7 - 5;
              if (uVar3 != 4) {
                puVar11[4] = puVar8[4];
                puVar12 = puVar11 + 5;
                puVar14 = puVar8 + 5;
                uVar16 = uVar7 - 6;
                if (uVar3 != 5) {
                  puVar11[5] = puVar8[5];
                  puVar12 = puVar11 + 6;
                  puVar14 = puVar8 + 6;
                  uVar16 = uVar7 - 7;
                  if (uVar3 != 6) {
                    puVar11[6] = puVar8[6];
                    puVar12 = puVar11 + 7;
                    puVar14 = puVar8 + 7;
                    uVar16 = uVar7 - 8;
                    if (uVar3 != 7) {
                      puVar11[7] = puVar8[7];
                      puVar12 = puVar11 + 8;
                      puVar14 = puVar8 + 8;
                      uVar16 = uVar7 - 9;
                      if (uVar3 != 8) {
                        puVar11[8] = puVar8[8];
                        puVar12 = puVar11 + 9;
                        puVar14 = puVar8 + 9;
                        uVar16 = uVar7 - 10;
                        if (uVar3 != 9) {
                          puVar11[9] = puVar8[9];
                          puVar12 = puVar11 + 10;
                          puVar14 = puVar8 + 10;
                          uVar16 = uVar7 - 0xb;
                          if (uVar3 != 10) {
                            puVar11[10] = puVar8[10];
                            puVar12 = puVar11 + 0xb;
                            puVar14 = puVar8 + 0xb;
                            uVar16 = uVar7 - 0xc;
                            if (uVar3 != 0xb) {
                              puVar11[0xb] = puVar8[0xb];
                              puVar12 = puVar11 + 0xc;
                              puVar14 = puVar8 + 0xc;
                              uVar16 = uVar7 - 0xd;
                              if (uVar3 != 0xc) {
                                puVar11[0xc] = puVar8[0xc];
                                puVar12 = puVar11 + 0xd;
                                puVar14 = puVar8 + 0xd;
                                uVar16 = uVar7 - 0xe;
                                if (uVar3 != 0xd) {
                                  puVar11[0xd] = puVar8[0xd];
                                  puVar12 = puVar11 + 0xe;
                                  puVar14 = puVar8 + 0xe;
                                  uVar16 = uVar7 - 0xf;
                                  if (uVar3 == 0xf) {
                                    puVar11[0xe] = puVar8[0xe];
                                    puVar12 = puVar11 + 0xf;
                                    puVar14 = puVar8 + 0xf;
                                    uVar16 = uVar7 - 0x10;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      uVar1 = ((uVar7 - uVar3) - 0x10 >> 4) + 1;
      lVar4 = uVar1 * 0x10;
      if (0xe < uVar5 - uVar3) {
        uVar17 = 0;
        lVar13 = 0;
        do {
          uVar18 = *(undefined8 *)(puVar8 + lVar13 + uVar3);
          uVar17 = uVar17 + 1;
          *(undefined8 *)((long)(puVar11 + lVar13 + uVar3) + 8) =
               *(undefined8 *)((long)(puVar8 + lVar13 + uVar3) + 8);
          *(undefined8 *)(puVar11 + lVar13 + uVar3) = uVar18;
          lVar13 = lVar13 + 0x10;
        } while (uVar17 < uVar1);
        puVar12 = puVar12 + lVar4;
        puVar14 = puVar14 + lVar4;
        uVar16 = uVar16 + uVar1 * -0x10;
        if (uVar7 - uVar3 == lVar4) goto LAB_00541fd4;
      }
      *puVar12 = *puVar14;
      if ((((((uVar16 != 0) && (puVar12[1] = puVar14[1], uVar16 != 1)) &&
            (puVar12[2] = puVar14[2], uVar16 != 2)) &&
           ((puVar12[3] = puVar14[3], uVar16 != 3 && (puVar12[4] = puVar14[4], uVar16 != 4)))) &&
          ((puVar12[5] = puVar14[5], uVar16 != 5 &&
           ((puVar12[6] = puVar14[6], uVar16 != 6 && (puVar12[7] = puVar14[7], uVar16 != 7)))))) &&
         ((puVar12[8] = puVar14[8], uVar16 != 8 &&
          ((((puVar12[9] = puVar14[9], uVar16 != 9 && (puVar12[10] = puVar14[10], uVar16 != 10)) &&
            (puVar12[0xb] = puVar14[0xb], uVar16 != 0xb)) &&
           ((puVar12[0xc] = puVar14[0xc], uVar16 != 0xc &&
            (puVar12[0xd] = puVar14[0xd], uVar16 != 0xd)))))))) {
        puVar12[0xe] = puVar14[0xe];
      }
    }
LAB_00541fd4:
    *(undefined1 *)(*param_1 + uVar5) = 0;
    lVar13 = *param_1;
    lVar4 = param_1[1];
    if (uVar5 != 0) {
      if (*(char *)(lVar13 + uVar7 + -2) == '\n') {
        return uVar7;
      }
      if ((lVar4 == 0) || (lVar4 - 1U <= uVar5)) {
        *(undefined1 *)(lVar13 + uVar7 + -2) = 10;
        return uVar7;
      }
      goto LAB_0054203c;
    }
  }
  if (lVar4 == 0) {
    return 1;
  }
  if (lVar4 == 1) {
    return 1;
  }
  uVar5 = 0;
LAB_0054203c:
  *(undefined1 *)(lVar13 + uVar5) = 10;
  *(undefined1 *)(lVar13 + uVar5 + 1) = 0;
  return uVar5 + 2;
}

