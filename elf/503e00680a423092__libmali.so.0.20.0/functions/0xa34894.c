// 功能：功能未能确认；函数体调用了 FUN_00a34894、FUN_00a343b8。
// rea decompile_all
// name: FUN_00a34894
// address: 0xa34894
// body: available
// range: 0xa34894-0xa34fa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a34894(ulong *param_1,ulong *param_2,ulong *param_3,long param_4,long param_5,
                 ulong *param_6,long param_7,undefined1 param_8)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong *puVar8;
  long lVar9;
  ulong *puVar10;
  long lVar11;
  long lVar12;
  ulong *puVar13;
  ulong *puVar14;
  long lVar15;
  ulong *local_28;
  
  if ((param_5 < param_4) || (param_7 < param_4)) {
    puVar8 = param_2;
    if (param_7 < param_5) {
      if (param_4 <= param_5) goto LAB_00a34aac;
LAB_00a348fc:
      lVar11 = param_4 / 2;
      puVar6 = param_1 + lVar11 * 3;
      lVar5 = ((long)param_3 - (long)param_2 >> 3) * -0x5555555555555555;
      puVar8 = param_2;
      while (0 < lVar5) {
        lVar9 = lVar5 >> 1;
        lVar15 = lVar9;
        if (*puVar6 < puVar8[lVar9 * 3]) {
          lVar15 = lVar5;
        }
        else {
          while( true ) {
            lVar9 = lVar15 >> 1;
            if (lVar15 == 0) goto LAB_00a34974;
            if (*puVar6 < puVar8[lVar9 * 3]) break;
            lVar15 = lVar9;
          }
        }
        puVar8 = puVar8 + lVar9 * 3 + 3;
        lVar5 = (lVar15 - lVar9) + -1;
      }
LAB_00a34974:
      param_4 = param_4 - lVar11;
      lVar5 = ((long)puVar8 - (long)param_2 >> 3) * -0x5555555555555555;
      puVar7 = param_1;
      if (param_4 <= lVar5) goto LAB_00a34b3c;
LAB_00a34990:
      if (param_7 < lVar5) goto LAB_00a34b3c;
      param_1 = puVar6;
      if (lVar5 == 0) goto LAB_00a34a64;
      lVar15 = (long)puVar8 - (long)param_2 >> 3;
      if (lVar15 * -0x5555555555555555 < 1) {
        lVar15 = 0;
        lVar9 = ((long)param_2 - (long)puVar6 >> 3) * -0x5555555555555555;
        if (lVar9 < 1) goto LAB_00a34a64;
LAB_00a349f4:
        puVar10 = puVar8;
        do {
          puVar13 = puVar10 + -3;
          uVar4 = param_2[-2];
          *puVar13 = param_2[-3];
          puVar10[-2] = uVar4;
          puVar10[-1] = param_2[-1];
          puVar10 = puVar13;
          param_2 = param_2 + -3;
        } while (puVar13 != puVar8 + lVar9 * -3);
      }
      else {
        lVar9 = 0;
        do {
          puVar1 = (undefined8 *)((long)param_2 + lVar9);
          puVar2 = (undefined8 *)((long)param_6 + lVar9);
          lVar9 = lVar9 + 0x18;
          uVar3 = puVar1[1];
          *puVar2 = *puVar1;
          puVar2[1] = uVar3;
          puVar2[2] = puVar1[2];
        } while (lVar9 != (long)puVar8 - (long)param_2);
        lVar15 = lVar15 * -0x5555555555555555;
        lVar9 = ((long)param_2 - (long)puVar6 >> 3) * -0x5555555555555555;
        if (0 < lVar9) goto LAB_00a349f4;
      }
      if (0 < lVar15) {
        lVar9 = 0;
        do {
          puVar1 = (undefined8 *)((long)param_6 + lVar9);
          puVar2 = (undefined8 *)((long)puVar6 + lVar9);
          lVar9 = lVar9 + 0x18;
          uVar3 = puVar1[1];
          *puVar2 = *puVar1;
          puVar2[1] = uVar3;
          puVar2[2] = puVar1[2];
        } while (lVar9 != lVar15 * 0x18);
        param_1 = (ulong *)((long)puVar6 + lVar9);
      }
LAB_00a34a64:
      param_5 = param_5 - lVar5;
      FUN_00a34894(puVar7,puVar6,param_1,lVar11,lVar5,param_6,param_7,param_8);
      param_2 = puVar8;
      if ((param_7 < param_4) || (param_5 < param_4)) {
        if (param_7 < param_5) {
          do {
            if (param_5 < param_4) goto LAB_00a348fc;
LAB_00a34aac:
            lVar5 = param_5 / 2;
            puVar8 = param_2 + lVar5 * 3;
            lVar11 = ((long)param_2 - (long)param_1 >> 3) * -0x5555555555555555;
            puVar6 = param_1;
            while (0 < lVar11) {
              lVar9 = lVar11 >> 1;
              lVar15 = lVar9;
              if (puVar6[lVar9 * 3] < *puVar8) {
                while( true ) {
                  lVar9 = lVar15 >> 1;
                  if (lVar15 == 0) goto LAB_00a34b20;
                  if (*puVar8 <= puVar6[lVar9 * 3]) break;
                  lVar15 = lVar9;
                }
              }
              else {
                lVar15 = lVar11;
              }
              puVar6 = puVar6 + lVar9 * 3 + 3;
              lVar11 = (lVar15 - lVar9) + -1;
            }
LAB_00a34b20:
            lVar15 = (long)puVar6 - (long)param_1 >> 3;
            lVar11 = lVar15 * -0x5555555555555555;
            param_4 = param_4 + lVar15 * 0x5555555555555555;
            puVar7 = param_1;
            if (lVar5 < param_4) goto LAB_00a34990;
LAB_00a34b3c:
            if (param_4 <= param_7) goto code_r0x00a34b44;
            param_5 = param_5 - lVar5;
            FUN_00a343b8(puVar6,param_2,puVar8);
            param_1 = (ulong *)((long)puVar6 + ((long)puVar8 - (long)param_2));
            FUN_00a34894(puVar7,puVar6,param_1,lVar11,lVar5,param_6,param_7,param_8);
            param_2 = puVar8;
            if (param_5 <= param_7) break;
          } while( true );
        }
        goto LAB_00a34ddc;
      }
      goto LAB_00a34c2c;
    }
LAB_00a34ddc:
    lVar5 = (long)param_3 - (long)puVar8 >> 3;
    if (0 < lVar5 * -0x5555555555555555) {
      lVar11 = 0;
      do {
        lVar15 = lVar11;
        puVar1 = (undefined8 *)((long)puVar8 + lVar15);
        puVar2 = (undefined8 *)((long)param_6 + lVar15);
        lVar11 = lVar15 + 0x18;
        uVar3 = puVar1[1];
        *puVar2 = *puVar1;
        puVar2[1] = uVar3;
        puVar2[2] = puVar1[2];
      } while (lVar11 != (long)param_3 - (long)puVar8);
      puVar6 = (ulong *)((long)param_6 + lVar15);
      if (param_1 == puVar8) {
        if (0 < lVar5 * -0x5555555555555555) {
          puVar8 = (ulong *)((long)param_6 + lVar11);
          local_28 = param_3;
          do {
            puVar6 = local_28 + -3;
            uVar4 = puVar8[-2];
            *puVar6 = puVar8[-3];
            local_28[-2] = uVar4;
            local_28[-1] = puVar8[-1];
            puVar8 = puVar8 + -3;
            local_28 = puVar6;
          } while (puVar6 != (ulong *)((long)param_3 - lVar11));
        }
      }
      else if (param_6 != (ulong *)((long)param_6 + lVar11)) {
        puVar8 = puVar8 + -3;
        param_3 = param_3 + -3;
        puVar7 = puVar6;
        puVar10 = puVar8;
        if (*puVar6 <= *puVar8) goto LAB_00a34e8c;
        while( true ) {
          uVar4 = puVar10[1];
          puVar8 = puVar10 + -3;
          *param_3 = *puVar10;
          param_3[1] = uVar4;
          param_3[2] = puVar10[2];
          if (param_1 == puVar10) break;
          while( true ) {
            param_3 = param_3 + -3;
            puVar7 = puVar6;
            puVar10 = puVar8;
            if (*puVar8 < *puVar6) break;
LAB_00a34e8c:
            uVar4 = puVar7[1];
            puVar6 = puVar7 + -3;
            *param_3 = *puVar7;
            param_3[1] = uVar4;
            param_3[2] = puVar7[2];
            if (param_6 == puVar7) {
              return;
            }
          }
        }
        lVar5 = (long)(puVar6 + 3) - (long)param_6;
        if (0 < (lVar5 >> 3) * -0x5555555555555555) {
          puVar8 = puVar6 + 3;
          puVar6 = param_3;
          do {
            puVar7 = puVar6 + -3;
            uVar4 = puVar8[-2];
            *puVar7 = puVar8[-3];
            puVar6[-2] = uVar4;
            puVar6[-1] = puVar8[-1];
            puVar8 = puVar8 + -3;
            puVar6 = puVar7;
          } while (puVar7 != (ulong *)((long)param_3 - lVar5));
          return;
        }
      }
    }
  }
  else {
LAB_00a34c2c:
    if (0 < ((long)param_2 - (long)param_1 >> 3) * -0x5555555555555555) {
      lVar5 = 0;
      do {
        puVar1 = (undefined8 *)((long)param_1 + lVar5);
        puVar2 = (undefined8 *)((long)param_6 + lVar5);
        lVar5 = lVar5 + 0x18;
        uVar3 = puVar1[1];
        *puVar2 = *puVar1;
        puVar2[1] = uVar3;
        puVar2[2] = puVar1[2];
      } while (lVar5 != (long)param_2 - (long)param_1);
      puVar8 = (ulong *)((long)param_6 + lVar5);
      if ((param_6 != puVar8) && (puVar6 = param_1, param_2 != param_3)) {
        do {
          if (*param_6 < *param_2) {
            uVar4 = param_2[1];
            *puVar6 = *param_2;
            puVar6[1] = uVar4;
            puVar6[2] = param_2[2];
            param_2 = param_2 + 3;
          }
          else {
            uVar4 = param_6[1];
            *puVar6 = *param_6;
            puVar6[1] = uVar4;
            puVar6[2] = param_6[2];
            param_6 = param_6 + 3;
          }
          param_1 = puVar6 + 3;
          if (param_3 == param_2) break;
          param_1 = puVar6 + 3;
          puVar6 = param_1;
        } while (param_6 != puVar8);
      }
      if ((param_6 != puVar8) && (0 < ((long)puVar8 - (long)param_6 >> 3) * -0x5555555555555555)) {
        lVar5 = 0;
        do {
          puVar1 = (undefined8 *)((long)param_6 + lVar5);
          puVar2 = (undefined8 *)((long)param_1 + lVar5);
          lVar5 = lVar5 + 0x18;
          uVar3 = puVar1[1];
          *puVar2 = *puVar1;
          puVar2[1] = uVar3;
          puVar2[2] = puVar1[2];
        } while (lVar5 != (long)puVar8 - (long)param_6);
      }
    }
  }
  return;
code_r0x00a34b44:
  param_1 = puVar8;
  if (param_4 == 0) goto LAB_00a34a64;
  lVar15 = (long)param_2 - (long)puVar6 >> 3;
  if (lVar15 * -0x5555555555555555 < 1) {
    lVar15 = 0;
    lVar9 = ((long)puVar8 - (long)param_2 >> 3) * -0x5555555555555555;
    puVar10 = param_6;
    if (lVar9 < 1) goto LAB_00a34a64;
  }
  else {
    lVar9 = 0;
    do {
      puVar1 = (undefined8 *)((long)puVar6 + lVar9);
      puVar2 = (undefined8 *)((long)param_6 + lVar9);
      lVar9 = lVar9 + 0x18;
      uVar3 = puVar1[1];
      *puVar2 = *puVar1;
      puVar2[1] = uVar3;
      puVar2[2] = puVar1[2];
    } while (lVar9 != (long)param_2 - (long)puVar6);
    puVar10 = (ulong *)((long)param_6 + lVar9);
    lVar15 = lVar15 * -0x5555555555555555;
    lVar9 = ((long)puVar8 - (long)param_2 >> 3) * -0x5555555555555555;
    if (lVar9 < 1) goto LAB_00a34bd8;
  }
  lVar12 = 0;
  do {
    puVar1 = (undefined8 *)((long)param_2 + lVar12);
    puVar2 = (undefined8 *)((long)puVar6 + lVar12);
    lVar12 = lVar12 + 0x18;
    uVar3 = puVar1[1];
    *puVar2 = *puVar1;
    puVar2[1] = uVar3;
    puVar2[2] = puVar1[2];
  } while (lVar12 != lVar9 * 0x18);
LAB_00a34bd8:
  if (0 < lVar15) {
    puVar13 = puVar8;
    do {
      puVar14 = puVar13 + -3;
      uVar4 = puVar10[-2];
      *puVar14 = puVar10[-3];
      puVar13[-2] = uVar4;
      puVar13[-1] = puVar10[-1];
      puVar10 = puVar10 + -3;
      puVar13 = puVar14;
    } while (puVar14 != puVar8 + lVar15 * -3);
    param_1 = puVar8 + lVar15 * -3;
  }
  goto LAB_00a34a64;
}

