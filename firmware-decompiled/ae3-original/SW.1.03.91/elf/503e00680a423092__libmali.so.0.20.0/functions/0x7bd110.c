// 功能：功能未能确认。
// rea decompile_all
// name: FUN_007bd110
// address: 0x7bd110
// body: available
// range: 0x7bd110-0x7bd6b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007bd110(uint *param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  uint *puVar2;
  long lVar3;
  bool bVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  undefined8 uVar12;
  uint uVar13;
  uint *puVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  
  puVar2 = (uint *)((long)param_3 + ((long)param_2 - (long)param_1));
  lVar15 = (long)param_2 - (long)param_1 >> 4;
  puVar5 = param_1;
LAB_007bd120:
  puVar14 = puVar5;
  if (0x6f < (long)param_2 - (long)puVar14) {
    puVar8 = puVar14 + 4;
    uVar13 = *puVar8;
    if (*puVar14 <= uVar13) goto LAB_007bd1a0;
    do {
      uVar12 = *(undefined8 *)(puVar8 + 2);
      puVar5 = puVar8;
      if (0xf < (long)puVar8 - (long)puVar14) {
        do {
          puVar6 = puVar5 + -4;
          *puVar5 = *puVar6;
          *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(puVar5 + -2);
          puVar5 = puVar6;
        } while (puVar6 != (uint *)((long)puVar8 - ((long)puVar8 - (long)puVar14)));
      }
      *puVar14 = uVar13;
      *(undefined8 *)(puVar14 + 2) = uVar12;
      while( true ) {
        puVar8 = puVar8 + 4;
        puVar5 = puVar14 + 0x1c;
        if (puVar8 == puVar14 + 0x1c) goto LAB_007bd120;
        uVar13 = *puVar8;
        if (uVar13 < *puVar14) break;
LAB_007bd1a0:
        uVar9 = puVar8[-4];
        uVar12 = *(undefined8 *)(puVar8 + 2);
        puVar5 = puVar8;
        if (uVar13 < uVar9) {
          while( true ) {
            *puVar5 = uVar9;
            uVar9 = puVar5[-8];
            *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(puVar5 + -2);
            if (uVar9 <= uVar13) break;
            puVar5 = puVar5 + -4;
          }
          puVar5[-4] = uVar13;
          *(undefined8 *)(puVar5 + -2) = uVar12;
        }
        else {
          *puVar8 = uVar13;
          *(undefined8 *)(puVar8 + 2) = uVar12;
        }
      }
    } while( true );
  }
  if ((param_2 != puVar14) && (puVar5 = puVar14 + 4, param_2 != puVar5)) {
    puVar8 = puVar14 + 8;
    do {
      uVar13 = *puVar5;
      if (uVar13 < *puVar14) {
        uVar12 = *(undefined8 *)(puVar5 + 2);
        puVar6 = puVar5;
        if (0xf < (long)puVar5 - (long)puVar14) {
          do {
            puVar11 = puVar6 + -4;
            *puVar6 = *puVar11;
            *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(puVar6 + -2);
            puVar6 = puVar11;
          } while (puVar11 != (uint *)((long)puVar5 - ((long)puVar5 - (long)puVar14)));
        }
        *puVar14 = uVar13;
        *(undefined8 *)(puVar14 + 2) = uVar12;
      }
      else {
        uVar9 = puVar5[-4];
        uVar12 = *(undefined8 *)(puVar5 + 2);
        puVar6 = puVar5;
        if (uVar13 < uVar9) {
          while( true ) {
            *puVar6 = uVar9;
            uVar9 = puVar6[-8];
            *(undefined8 *)(puVar6 + 2) = *(undefined8 *)(puVar6 + -2);
            if (uVar9 <= uVar13) break;
            puVar6 = puVar6 + -4;
          }
          puVar6[-4] = uVar13;
          *(undefined8 *)(puVar6 + -2) = uVar12;
        }
        else {
          *puVar5 = uVar13;
          *(undefined8 *)(puVar5 + 2) = uVar12;
        }
      }
      bVar4 = param_2 != puVar8;
      puVar5 = puVar5 + 4;
      puVar8 = puVar8 + 4;
    } while (bVar4);
  }
  lVar16 = 7;
  if (7 < lVar15) {
    do {
      lVar3 = lVar16 * 2;
      puVar5 = param_3;
      if (lVar15 < lVar3) {
        lVar17 = lVar15;
        puVar14 = param_1;
      }
      else {
        puVar6 = param_1 + lVar16 * 4;
        puVar8 = param_1;
        do {
          puVar14 = puVar8 + lVar16 * 8;
          for (puVar11 = puVar6; puVar7 = puVar8, puVar10 = puVar5, puVar14 != puVar11;
              puVar11 = puVar11 + 4) {
            while( true ) {
              puVar8 = puVar7;
              puVar5 = puVar10;
              if (puVar7 == puVar6) goto LAB_007bd2f4;
              if (*puVar11 < *puVar7) break;
              puVar8 = puVar7 + 4;
              *puVar10 = *puVar7;
              puVar5 = puVar10 + 4;
              *(undefined8 *)(puVar10 + 2) = *(undefined8 *)(puVar7 + 2);
              puVar7 = puVar8;
              puVar10 = puVar5;
              if (puVar14 == puVar11) goto LAB_007bd2f4;
            }
            *puVar10 = *puVar11;
            puVar5 = puVar10 + 4;
            *(undefined8 *)(puVar10 + 2) = *(undefined8 *)(puVar11 + 2);
          }
LAB_007bd2f4:
          lVar17 = (long)puVar6 - (long)puVar8;
          if (0xf < lVar17) {
            puVar7 = puVar8;
            puVar10 = puVar5;
            do {
              puVar1 = puVar7 + 4;
              *puVar10 = *puVar7;
              *(undefined8 *)(puVar10 + 2) = *(undefined8 *)(puVar7 + 2);
              puVar7 = puVar1;
              puVar10 = puVar10 + 4;
            } while (puVar1 != (uint *)((long)puVar8 + lVar17));
            puVar5 = (uint *)((long)puVar5 + lVar17);
          }
          if (0xf < (long)puVar14 - (long)puVar11) {
            puVar8 = puVar5;
            puVar7 = puVar11;
            do {
              puVar10 = puVar7 + 4;
              *puVar8 = *puVar7;
              *(undefined8 *)(puVar8 + 2) = *(undefined8 *)(puVar7 + 2);
              puVar8 = puVar8 + 4;
              puVar7 = puVar10;
            } while (puVar10 != puVar14);
            puVar5 = (uint *)((long)puVar5 + ((long)puVar14 - (long)puVar11));
          }
          puVar6 = puVar6 + lVar16 * 8;
          lVar17 = (long)param_2 - (long)puVar14 >> 4;
          puVar8 = puVar14;
        } while (lVar3 <= lVar17);
      }
      if (lVar16 < lVar17) {
        lVar17 = lVar16;
      }
      puVar8 = puVar14 + lVar17 * 4;
      puVar6 = puVar8;
      if ((param_2 != puVar8) && (puVar14 != puVar8)) {
        do {
          puVar11 = puVar5;
          if (*puVar6 < *puVar14) {
            *puVar11 = *puVar6;
            *(undefined8 *)(puVar11 + 2) = *(undefined8 *)(puVar6 + 2);
            puVar6 = puVar6 + 4;
          }
          else {
            *puVar11 = *puVar14;
            *(undefined8 *)(puVar11 + 2) = *(undefined8 *)(puVar14 + 2);
            puVar14 = puVar14 + 4;
          }
        } while ((param_2 != puVar6) && (puVar5 = puVar11 + 4, puVar8 != puVar14));
        puVar5 = puVar11 + 4;
      }
      lVar17 = (long)puVar8 - (long)puVar14;
      if (0xf < lVar17) {
        puVar8 = puVar5;
        puVar11 = puVar14;
        do {
          puVar7 = puVar11 + 4;
          *puVar8 = *puVar11;
          *(undefined8 *)(puVar8 + 2) = *(undefined8 *)(puVar11 + 2);
          puVar8 = puVar8 + 4;
          puVar11 = puVar7;
        } while (puVar7 != (uint *)((long)puVar14 + lVar17));
        puVar5 = (uint *)((long)puVar5 + lVar17);
      }
      if (0xf < (long)param_2 - (long)puVar6) {
        do {
          puVar14 = puVar6 + 4;
          *puVar5 = *puVar6;
          *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(puVar6 + 2);
          puVar6 = puVar14;
          puVar5 = puVar5 + 4;
        } while (puVar14 != param_2);
      }
      lVar17 = lVar16 * 4;
      puVar5 = param_1;
      if (lVar15 < lVar17) {
        lVar18 = lVar15;
        puVar14 = param_3;
      }
      else {
        puVar6 = param_3 + lVar16 * 8;
        puVar8 = param_3;
        do {
          puVar14 = puVar8 + lVar16 * 0x10;
          for (puVar11 = puVar6; puVar7 = puVar8, puVar10 = puVar5, puVar14 != puVar11;
              puVar11 = puVar11 + 4) {
            while( true ) {
              puVar8 = puVar7;
              puVar5 = puVar10;
              if (puVar7 == puVar6) goto LAB_007bd4d8;
              if (*puVar11 < *puVar7) break;
              puVar8 = puVar7 + 4;
              *puVar10 = *puVar7;
              puVar5 = puVar10 + 4;
              *(undefined8 *)(puVar10 + 2) = *(undefined8 *)(puVar7 + 2);
              puVar7 = puVar8;
              puVar10 = puVar5;
              if (puVar14 == puVar11) goto LAB_007bd4d8;
            }
            *puVar10 = *puVar11;
            puVar5 = puVar10 + 4;
            *(undefined8 *)(puVar10 + 2) = *(undefined8 *)(puVar11 + 2);
          }
LAB_007bd4d8:
          lVar18 = (long)puVar6 - (long)puVar8;
          if (0xf < lVar18) {
            puVar7 = puVar8;
            puVar10 = puVar5;
            do {
              puVar1 = puVar7 + 4;
              *puVar10 = *puVar7;
              *(undefined8 *)(puVar10 + 2) = *(undefined8 *)(puVar7 + 2);
              puVar7 = puVar1;
              puVar10 = puVar10 + 4;
            } while (puVar1 != (uint *)((long)puVar8 + lVar18));
            puVar5 = (uint *)((long)puVar5 + lVar18);
          }
          if (0xf < (long)puVar14 - (long)puVar11) {
            puVar8 = puVar5;
            puVar7 = puVar11;
            do {
              puVar10 = puVar7 + 4;
              *puVar8 = *puVar7;
              *(undefined8 *)(puVar8 + 2) = *(undefined8 *)(puVar7 + 2);
              puVar8 = puVar8 + 4;
              puVar7 = puVar10;
            } while (puVar10 != puVar14);
            puVar5 = (uint *)((long)puVar5 + ((long)puVar14 - (long)puVar11));
          }
          puVar6 = puVar6 + lVar16 * 0x10;
          lVar18 = (long)puVar2 - (long)puVar14 >> 4;
          puVar8 = puVar14;
        } while (lVar17 <= lVar18);
      }
      if (lVar3 < lVar18) {
        lVar18 = lVar3;
      }
      puVar6 = puVar14 + lVar18 * 4;
      for (puVar8 = puVar6; puVar11 = puVar5, puVar7 = puVar14, puVar2 != puVar8;
          puVar8 = puVar8 + 4) {
        while( true ) {
          puVar5 = puVar11;
          puVar14 = puVar7;
          if (puVar6 == puVar7) goto LAB_007bd5c8;
          if (*puVar8 < *puVar7) break;
          puVar14 = puVar7 + 4;
          *puVar11 = *puVar7;
          puVar5 = puVar11 + 4;
          *(undefined8 *)(puVar11 + 2) = *(undefined8 *)(puVar7 + 2);
          puVar11 = puVar5;
          puVar7 = puVar14;
          if (puVar2 == puVar8) goto LAB_007bd5c8;
        }
        *puVar11 = *puVar8;
        puVar5 = puVar11 + 4;
        *(undefined8 *)(puVar11 + 2) = *(undefined8 *)(puVar8 + 2);
      }
LAB_007bd5c8:
      if (0xf < (long)puVar6 - (long)puVar14) {
        puVar11 = puVar5;
        puVar7 = puVar14;
        do {
          puVar10 = puVar7 + 4;
          *puVar11 = *puVar7;
          *(undefined8 *)(puVar11 + 2) = *(undefined8 *)(puVar7 + 2);
          puVar11 = puVar11 + 4;
          puVar7 = puVar10;
        } while (puVar10 != puVar6);
        puVar5 = (uint *)((long)puVar5 + ((long)puVar6 - (long)puVar14));
      }
      if (0xf < (long)puVar2 - (long)puVar8) {
        do {
          puVar14 = puVar8 + 4;
          *puVar5 = *puVar8;
          *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(puVar8 + 2);
          puVar8 = puVar14;
          puVar5 = puVar5 + 4;
        } while (puVar14 != puVar2);
      }
      lVar16 = lVar17;
    } while (lVar17 < lVar15);
  }
  return;
}

