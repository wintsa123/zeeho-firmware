// 功能：功能未能确认；函数体调用了 FUN_00fa61d0。
// rea decompile_all
// name: FUN_00fa6c20
// address: 0xfa6c20
// body: available
// range: 0xfa6c20-0xfa718b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fa6c20(long *param_1,uint *param_2,long *param_3)

{
  int *piVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  char cVar8;
  uint uVar9;
  long lVar10;
  int *piVar11;
  ulong uVar12;
  int *piVar13;
  ulong uVar14;
  int *piVar15;
  ulong uVar16;
  long lVar17;
  int *piVar18;
  int *piVar19;
  long lVar20;
  int iVar21;
  int iVar22;
  undefined4 local_80 [2];
  undefined1 *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 auStack_68 [8];
  undefined1 *local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 auStack_50 [16];
  undefined4 local_40 [2];
  undefined1 *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [8];
  undefined1 *local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 auStack_10 [16];
  
  lVar7 = param_1[2];
  lVar20 = *param_1;
  if ((int)lVar7 == 0) {
    *param_3 = 0;
    return 0;
  }
  uVar4 = param_2[4];
  piVar18 = *(int **)(param_2 + 2);
  uVar5 = *param_2;
  piVar1 = piVar18 + uVar4;
  local_78 = auStack_68;
  local_60 = auStack_50;
  local_38 = auStack_28;
  local_20 = auStack_10;
  local_6c = 1;
  local_80[0] = 1;
  local_2c = 1;
  local_70 = 0;
  local_58 = 0;
  local_54 = 4;
  local_30 = 0;
  local_18 = 0;
  local_14 = 4;
  local_40[0] = 2;
  uVar9 = uVar5;
  if (piVar18 != piVar1) {
    piVar15 = piVar18 + 1;
    uVar16 = (ulong)((long)piVar1 - (long)piVar15) >> 2;
    uVar14 = -((ulong)piVar18 >> 2 & 3) & 3;
    uVar2 = uVar16 + 1;
    uVar12 = uVar2;
    if (uVar14 < uVar2) {
      uVar12 = uVar14;
    }
    if (uVar2 < 6) {
      uVar12 = uVar2;
LAB_00fa6d10:
      uVar9 = uVar5 + *piVar18 * 0x25;
      if (uVar12 != 1) {
        piVar15 = piVar18 + 2;
        uVar9 = uVar9 + piVar18[1] * 0x25;
        if (uVar12 != 2) {
          piVar15 = piVar18 + 3;
          uVar9 = uVar9 + piVar18[2] * 0x25;
          if (uVar12 != 3) {
            piVar15 = piVar18 + 4;
            uVar9 = uVar9 + piVar18[3] * 0x25;
            if (uVar12 == 5) {
              piVar15 = piVar18 + 5;
              uVar9 = uVar9 + piVar18[4] * 0x25;
            }
          }
        }
      }
      if (uVar2 == uVar12) goto LAB_00fa6e34;
      uVar16 = uVar16 - uVar12;
      piVar19 = piVar15;
    }
    else {
      piVar19 = piVar18;
      if (uVar12 != 0) goto LAB_00fa6d10;
    }
    if (2 < uVar16) {
      uVar16 = ((uVar2 - uVar12) - 4 >> 2) + 1;
      iVar21 = 0;
      iVar22 = 0;
      uVar14 = 0;
      piVar15 = piVar18 + uVar12;
      do {
        uVar14 = uVar14 + 1;
        iVar21 = (int)*(undefined8 *)(piVar15 + 2) * 0x25 +
                 (int)*(undefined8 *)piVar15 * 0x25 + iVar21;
        iVar22 = (int)((ulong)*(undefined8 *)(piVar15 + 2) >> 0x20) * 0x25 +
                 (int)((ulong)*(undefined8 *)piVar15 >> 0x20) * 0x25 + iVar22;
        piVar15 = piVar15 + 4;
      } while (uVar14 < uVar16);
      piVar19 = piVar19 + uVar16 * 4;
      uVar9 = uVar9 + iVar21 + iVar22;
      if (uVar2 - uVar12 == uVar16 * 4) goto LAB_00fa6e34;
    }
    uVar9 = uVar9 + *piVar19 * 0x25;
    if ((piVar1 != piVar19 + 1) && (uVar9 = uVar9 + piVar19[1] * 0x25, piVar1 != piVar19 + 2)) {
      uVar9 = uVar9 + piVar19[2] * 0x25;
    }
  }
LAB_00fa6e34:
  uVar6 = param_2[10];
  piVar19 = *(int **)(param_2 + 8);
  piVar15 = piVar19 + uVar6;
  if (piVar19 == piVar15) goto LAB_00fa6f9c;
  piVar13 = piVar19 + 1;
  uVar14 = (ulong)((long)piVar15 - (long)piVar13) >> 2;
  uVar16 = -((ulong)piVar19 >> 2 & 3) & 3;
  uVar2 = uVar14 + 1;
  uVar12 = uVar2;
  if (uVar16 < uVar2) {
    uVar12 = uVar16;
  }
  if (uVar2 < 6) {
    uVar12 = uVar2;
LAB_00fa6e78:
    uVar9 = uVar9 + *piVar19 * 0x25;
    if (uVar12 != 1) {
      piVar13 = piVar19 + 2;
      uVar9 = uVar9 + piVar19[1] * 0x25;
      if (uVar12 != 2) {
        piVar13 = piVar19 + 3;
        uVar9 = uVar9 + piVar19[2] * 0x25;
        if (uVar12 != 3) {
          piVar13 = piVar19 + 4;
          uVar9 = uVar9 + piVar19[3] * 0x25;
          if (uVar12 == 5) {
            piVar13 = piVar19 + 5;
            uVar9 = uVar9 + piVar19[4] * 0x25;
          }
        }
      }
    }
    if (uVar12 == uVar2) goto LAB_00fa6f9c;
    uVar14 = uVar14 - uVar12;
    piVar11 = piVar13;
  }
  else {
    piVar11 = piVar19;
    if (uVar12 != 0) goto LAB_00fa6e78;
  }
  if (2 < uVar14) {
    uVar16 = ((uVar2 - uVar12) - 4 >> 2) + 1;
    iVar21 = 0;
    iVar22 = 0;
    uVar14 = 0;
    piVar13 = piVar19 + uVar12;
    do {
      uVar14 = uVar14 + 1;
      iVar21 = (int)*(undefined8 *)(piVar13 + 2) * 0x25 +
               (int)*(undefined8 *)piVar13 * 0x25 + iVar21;
      iVar22 = (int)((ulong)*(undefined8 *)(piVar13 + 2) >> 0x20) * 0x25 +
               (int)((ulong)*(undefined8 *)piVar13 >> 0x20) * 0x25 + iVar22;
      piVar13 = piVar13 + 4;
    } while (uVar14 < uVar16);
    piVar11 = piVar11 + uVar16 * 4;
    uVar9 = uVar9 + iVar21 + iVar22;
    if (uVar16 * 4 == uVar2 - uVar12) goto LAB_00fa6f9c;
  }
  uVar9 = uVar9 + *piVar11 * 0x25;
  if ((piVar15 != piVar11 + 1) && (uVar9 = uVar9 + piVar11[1] * 0x25, piVar15 != piVar11 + 2)) {
    uVar9 = uVar9 + piVar11[2] * 0x25;
  }
LAB_00fa6f9c:
  iVar21 = 1;
  lVar17 = 0;
  do {
    uVar9 = (int)lVar7 - 1U & uVar9;
    lVar10 = (ulong)uVar9 * 0x48;
    lVar3 = lVar20 + lVar10;
    if ((uVar5 == *(uint *)(lVar20 + lVar10)) && (uVar4 == *(uint *)(lVar3 + 0x10))) {
      piVar13 = *(int **)(lVar3 + 8);
      if (piVar18 == piVar1) {
LAB_00fa70cc:
        if (uVar6 == *(uint *)(lVar3 + 0x28)) {
          piVar13 = *(int **)(lVar3 + 0x20);
          if (piVar19 == piVar15) {
LAB_00fa711c:
            *param_3 = lVar3;
            return 1;
          }
          if (*piVar19 == *piVar13) {
            piVar11 = piVar19;
            do {
              piVar11 = piVar11 + 1;
              piVar13 = piVar13 + 1;
              if (piVar15 == piVar11) goto LAB_00fa711c;
            } while (*piVar11 == *piVar13);
          }
        }
      }
      else if (*piVar18 == *piVar13) {
        piVar11 = piVar18;
        do {
          piVar11 = piVar11 + 1;
          piVar13 = piVar13 + 1;
          if (piVar1 == piVar11) goto LAB_00fa70cc;
        } while (*piVar11 == *piVar13);
      }
    }
    cVar8 = FUN_00fa61d0(lVar3,local_80);
    if (cVar8 != '\0') {
      if (lVar17 != 0) {
        lVar3 = lVar17;
      }
      *param_3 = lVar3;
      return 0;
    }
    cVar8 = FUN_00fa61d0(lVar3,local_40);
    if ((cVar8 != '\0') && (lVar17 == 0)) {
      lVar17 = lVar3;
    }
    uVar9 = iVar21 + uVar9;
    iVar21 = iVar21 + 1;
  } while( true );
}

