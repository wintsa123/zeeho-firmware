// 功能：功能未能确认；函数体调用了 FUN_006cc658、FUN_006be450。
// rea decompile_all
// name: FUN_006bf4d8
// address: 0x6bf4d8
// body: available
// range: 0x6bf4d8-0x6bfd3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_006bf4d8(long param_1,int *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  bool bVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  long lVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  long lVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  undefined4 uStack_4;
  
  uVar13 = *(uint *)(param_1 + 0x18);
  piVar14 = *(int **)(param_1 + 0x10);
  piVar20 = piVar14 + (ulong)uVar13 * 0xe;
  lVar11 = ((long)((ulong)uVar13 * 0x38) >> 3) * 0x6db6db6db6db6db7;
  lVar15 = lVar11 >> 2;
  if (lVar15 == 0) {
    if (lVar11 == 2) goto LAB_006bfb3c;
    if (lVar11 == 3) goto LAB_006bfb24;
    if (lVar11 == 1) goto LAB_006bfb08;
  }
  else {
    piVar19 = piVar14 + 0x2c;
    piVar18 = piVar14 + 0x1e;
    piVar17 = piVar14 + 0x10;
    piVar16 = piVar14 + 2;
    do {
      iVar10 = param_2[0xc];
      iVar12 = piVar14[0xc];
      if (iVar12 != iVar10) {
LAB_006bf53c:
        iVar12 = piVar14[0x1a];
        if (iVar12 != iVar10) goto LAB_006bf548;
LAB_006bf5b4:
        if ((iVar10 != 0) || (iVar10 = piVar14[0xe], iVar10 != *param_2)) {
LAB_006bf5c8:
          if ((iVar12 == 1) && (piVar14[0xe] == *param_2)) {
            if (piVar14[0xe] - 1U < 3) {
              if ((char)piVar14[0x10] == '\0') {
                bVar7 = false;
                if ((char)param_2[2] != '\0') goto LAB_006bfa78;
              }
              else {
                bVar8 = false;
                bVar7 = ((uint)piVar14[0x10] >> 8 & 0xfff) == 2;
                if ((char)param_2[2] != '\0') {
LAB_006bfa78:
                  bVar8 = ((uint)param_2[2] >> 8 & 0xfff) == 2;
                }
                if (bVar7 != bVar8) goto LAB_006bf5d0;
              }
              cVar9 = FUN_006cc658(piVar17);
              if (cVar9 != '\0') goto LAB_006bf6e8;
            }
            else if (*(long *)(piVar14 + 0x18) == *(long *)(param_2 + 10)) {
              piVar20 = piVar14 + 0xe;
              goto LAB_006bf850;
            }
          }
LAB_006bf5d0:
          iVar10 = param_2[0xc];
          iVar12 = piVar14[0x28];
          if (iVar12 == iVar10) goto LAB_006bf5e0;
LAB_006bf554:
          iVar12 = piVar14[0x36];
          if (iVar12 == iVar10) goto LAB_006bf60c;
          goto LAB_006bf560;
        }
        if (iVar10 - 1U < 3) {
          if ((char)piVar14[0x10] == '\0') {
            bVar7 = false;
            if ((char)param_2[2] != '\0') goto LAB_006bfbb0;
          }
          else {
            bVar8 = false;
            bVar7 = ((uint)piVar14[0x10] >> 8 & 0xfff) == 2;
            if ((char)param_2[2] != '\0') {
LAB_006bfbb0:
              bVar8 = ((uint)param_2[2] >> 8 & 0xfff) == 2;
            }
            if (bVar7 != bVar8) goto LAB_006bf8f8;
          }
          cVar9 = FUN_006cc658(piVar17);
          if (cVar9 == '\0') {
            iVar10 = piVar14[0xe];
            goto LAB_006bf8f8;
          }
        }
        else {
          if (*(long *)(piVar14 + 0x18) == *(long *)(param_2 + 10)) {
            piVar20 = piVar14 + 0xe;
            goto LAB_006bf850;
          }
LAB_006bf8f8:
          if ((iVar10 != 0) || (*(ulong *)(param_2 + 10) >> 4 != *(ulong *)(piVar14 + 0x18) >> 4)) {
            iVar12 = piVar14[0x1a];
            goto LAB_006bf5c8;
          }
        }
LAB_006bf6e8:
        piVar20 = piVar14 + 0xe;
        goto LAB_006bf850;
      }
      if (iVar12 == 0) {
        iVar12 = *piVar14;
        if (iVar12 == *param_2) {
          if (iVar12 - 1U < 3) {
            if ((char)piVar14[2] == '\0') {
              bVar7 = false;
              if ((char)param_2[2] != '\0') goto LAB_006bfbc4;
            }
            else {
              bVar8 = false;
              bVar7 = ((uint)piVar14[2] >> 8 & 0xfff) == 2;
              if ((char)param_2[2] != '\0') {
LAB_006bfbc4:
                bVar8 = ((uint)param_2[2] >> 8 & 0xfff) == 2;
              }
              if (bVar7 != bVar8) goto LAB_006bf778;
            }
            cVar9 = FUN_006cc658(piVar16);
            if (cVar9 != '\0') goto LAB_006bf84c;
            iVar12 = *piVar14;
          }
          else if (*(long *)(piVar14 + 10) == *(long *)(param_2 + 10)) goto LAB_006bf84c;
LAB_006bf778:
          if ((iVar12 != 0) || (*(ulong *)(param_2 + 10) >> 4 != *(ulong *)(piVar14 + 10) >> 4)) {
            iVar12 = piVar14[0xc];
            goto LAB_006bf794;
          }
          goto LAB_006bf84c;
        }
      }
      else {
LAB_006bf794:
        if (iVar12 == 1) {
          if (*piVar14 == *param_2) {
            if (2 < *piVar14 - 1U) {
              if (*(long *)(piVar14 + 10) != *(long *)(param_2 + 10)) {
                iVar10 = param_2[0xc];
                goto LAB_006bf5a8;
              }
              goto LAB_006bf84c;
            }
            if ((char)piVar14[2] == '\0') {
              bVar7 = false;
              if ((char)param_2[2] != '\0') goto LAB_006bfa54;
            }
            else {
              bVar8 = false;
              bVar7 = ((uint)piVar14[2] >> 8 & 0xfff) == 2;
              if ((char)param_2[2] != '\0') {
LAB_006bfa54:
                bVar8 = ((uint)param_2[2] >> 8 & 0xfff) == 2;
              }
              if (bVar7 != bVar8) goto LAB_006bf7b8;
            }
            cVar9 = FUN_006cc658(piVar16);
            if (cVar9 != '\0') goto LAB_006bf84c;
          }
LAB_006bf7b8:
          iVar10 = param_2[0xc];
          goto LAB_006bf53c;
        }
        iVar10 = param_2[0xc];
      }
LAB_006bf5a8:
      iVar12 = piVar14[0x1a];
      if (iVar12 == iVar10) goto LAB_006bf5b4;
LAB_006bf548:
      iVar12 = piVar14[0x28];
      if (iVar12 != iVar10) goto LAB_006bf554;
LAB_006bf5e0:
      if ((iVar10 == 0) && (iVar10 = piVar14[0x1c], iVar10 == *param_2)) {
        if (iVar10 - 1U < 3) {
          if ((char)piVar14[0x1e] == '\0') {
            bVar7 = false;
            if ((char)param_2[2] != '\0') goto LAB_006bfbe8;
          }
          else {
            bVar8 = false;
            bVar7 = ((uint)piVar14[0x1e] >> 8 & 0xfff) == 2;
            if ((char)param_2[2] != '\0') {
LAB_006bfbe8:
              bVar8 = ((uint)param_2[2] >> 8 & 0xfff) == 2;
            }
            if (bVar7 != bVar8) goto LAB_006bf954;
          }
          cVar9 = FUN_006cc658(piVar18);
          if (cVar9 == '\0') {
            iVar10 = piVar14[0x1c];
            goto LAB_006bf954;
          }
        }
        else {
          if (*(long *)(piVar14 + 0x26) == *(long *)(param_2 + 10)) {
            piVar20 = piVar14 + 0x1c;
            goto LAB_006bf850;
          }
LAB_006bf954:
          if ((iVar10 != 0) || (*(ulong *)(param_2 + 10) >> 4 != *(ulong *)(piVar14 + 0x26) >> 4)) {
            iVar12 = piVar14[0x28];
            goto LAB_006bf5f4;
          }
        }
LAB_006bf74c:
        piVar20 = piVar14 + 0x1c;
        goto LAB_006bf850;
      }
LAB_006bf5f4:
      if ((iVar12 == 1) && (piVar14[0x1c] == *param_2)) {
        if (piVar14[0x1c] - 1U < 3) {
          if ((char)piVar14[0x1e] == '\0') {
            bVar7 = false;
            if ((char)param_2[2] != '\0') goto LAB_006bfa9c;
          }
          else {
            bVar8 = false;
            bVar7 = ((uint)piVar14[0x1e] >> 8 & 0xfff) == 2;
            if ((char)param_2[2] != '\0') {
LAB_006bfa9c:
              bVar8 = ((uint)param_2[2] >> 8 & 0xfff) == 2;
            }
            if (bVar7 != bVar8) goto LAB_006bf5fc;
          }
          cVar9 = FUN_006cc658(piVar18);
          if (cVar9 != '\0') goto LAB_006bf74c;
        }
        else if (*(long *)(piVar14 + 0x26) == *(long *)(param_2 + 10)) {
          piVar20 = piVar14 + 0x1c;
          goto LAB_006bf850;
        }
      }
LAB_006bf5fc:
      iVar10 = param_2[0xc];
      iVar12 = piVar14[0x36];
      if (iVar12 != iVar10) goto LAB_006bf560;
LAB_006bf60c:
      if ((iVar10 == 0) && (iVar10 = piVar14[0x2a], iVar10 == *param_2)) {
        if (iVar10 - 1U < 3) {
          if ((char)piVar14[0x2c] == '\0') {
            bVar7 = false;
            if ((char)param_2[2] != '\0') goto LAB_006bfc0c;
          }
          else {
            bVar8 = false;
            bVar7 = ((uint)piVar14[0x2c] >> 8 & 0xfff) == 2;
            if ((char)param_2[2] != '\0') {
LAB_006bfc0c:
              bVar8 = ((uint)param_2[2] >> 8 & 0xfff) == 2;
            }
            if (bVar7 != bVar8) goto LAB_006bf9b0;
          }
          cVar9 = FUN_006cc658(piVar19);
          if (cVar9 == '\0') {
            iVar10 = piVar14[0x2a];
            goto LAB_006bf9b0;
          }
        }
        else {
          if (*(long *)(piVar14 + 0x34) == *(long *)(param_2 + 10)) {
            piVar20 = piVar14 + 0x2a;
            goto LAB_006bf850;
          }
LAB_006bf9b0:
          if ((iVar10 != 0) || (*(ulong *)(param_2 + 10) >> 4 != *(ulong *)(piVar14 + 0x34) >> 4)) {
            iVar12 = piVar14[0x36];
            goto LAB_006bf620;
          }
        }
LAB_006bf684:
        piVar20 = piVar14 + 0x2a;
        goto LAB_006bf850;
      }
LAB_006bf620:
      if ((iVar12 == 1) && (piVar14[0x2a] == *param_2)) {
        if (piVar14[0x2a] - 1U < 3) {
          if ((char)piVar14[0x2c] == '\0') {
            bVar7 = false;
            if ((char)param_2[2] != '\0') goto LAB_006bfac0;
          }
          else {
            bVar8 = false;
            bVar7 = ((uint)piVar14[0x2c] >> 8 & 0xfff) == 2;
            if ((char)param_2[2] != '\0') {
LAB_006bfac0:
              bVar8 = ((uint)param_2[2] >> 8 & 0xfff) == 2;
            }
            if (bVar7 != bVar8) goto LAB_006bf560;
          }
          cVar9 = FUN_006cc658(piVar19);
          if (cVar9 != '\0') goto LAB_006bf684;
        }
        else if (*(long *)(piVar14 + 0x34) == *(long *)(param_2 + 10)) {
          piVar20 = piVar14 + 0x2a;
          goto LAB_006bf850;
        }
      }
LAB_006bf560:
      lVar15 = lVar15 + -1;
      piVar14 = piVar14 + 0x38;
      piVar19 = piVar19 + 0x38;
      piVar18 = piVar18 + 0x38;
      piVar17 = piVar17 + 0x38;
      piVar16 = piVar16 + 0x38;
    } while (lVar15 != 0);
    lVar15 = ((long)piVar20 - (long)piVar14 >> 3) * 0x6db6db6db6db6db7;
    if (lVar15 == 2) {
LAB_006bfb3c:
      cVar9 = FUN_006be450(piVar14,param_2);
      if (cVar9 == '\0') {
        piVar14 = piVar14 + 0xe;
LAB_006bfb08:
        cVar9 = FUN_006be450(piVar14,param_2);
        if (cVar9 != '\0') {
          piVar20 = piVar14;
        }
      }
      else {
LAB_006bf84c:
        piVar20 = piVar14;
      }
    }
    else {
      if (lVar15 == 3) {
LAB_006bfb24:
        cVar9 = FUN_006be450(piVar14,param_2);
        if (cVar9 == '\0') {
          piVar14 = piVar14 + 0xe;
          goto LAB_006bfb3c;
        }
        goto LAB_006bf84c;
      }
      if (lVar15 == 1) goto LAB_006bfb08;
    }
LAB_006bf850:
    uVar13 = *(uint *)(param_1 + 0x18);
    if (piVar20 != (int *)(*(long *)(param_1 + 0x10) + (ulong)uVar13 * 0x38)) goto LAB_006bf86c;
  }
  uVar1 = *(undefined8 *)param_2;
  uVar4 = *(undefined8 *)(param_2 + 2);
  uVar2 = *(undefined8 *)(param_2 + 4);
  uVar5 = *(undefined8 *)(param_2 + 6);
  uVar3 = *(undefined8 *)(param_2 + 8);
  uVar6 = *(undefined8 *)(param_2 + 10);
  iVar12 = param_2[0xc];
  uStack_4 = CONCAT31(uStack_4._1_3_,(char)uVar13);
  if (*(uint *)(param_1 + 0x1c) <= uVar13) {
    FUN_00ffe354(param_1 + 0x10,param_1 + 0x20,0,0x38);
    piVar20 = (int *)(*(long *)(param_1 + 0x10) + (ulong)*(uint *)(param_1 + 0x18) * 0x38);
  }
  *(ulong *)(piVar20 + 0xc) = CONCAT44(uStack_4,iVar12);
  *(undefined8 *)piVar20 = uVar1;
  *(undefined8 *)(piVar20 + 2) = uVar4;
  *(undefined8 *)(piVar20 + 4) = uVar2;
  *(undefined8 *)(piVar20 + 6) = uVar5;
  *(undefined8 *)(piVar20 + 8) = uVar3;
  *(undefined8 *)(piVar20 + 10) = uVar6;
  uVar13 = *(int *)(param_1 + 0x18) + 1;
  *(uint *)(param_1 + 0x18) = uVar13;
  piVar20 = (int *)(*(long *)(param_1 + 0x10) + (ulong)uVar13 * 0x38 + -0x38);
LAB_006bf86c:
  return (char)piVar20[0xd];
}

