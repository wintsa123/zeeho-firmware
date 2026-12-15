// 功能：功能未能确认；函数体调用了 FUN_005433a0。
// rea decompile_all
// name: FUN_00543f40
// address: 0x543f40
// body: available
// range: 0x543f40-0x54479b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00543f40(long param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar12;
  int *piVar11;
  int *piVar10;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  long lVar22;
  int iVar23;
  uint uVar24;
  int *piVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  int iVar29;
  int iVar30;
  int *piVar31;
  int iVar32;
  int *piVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  uint uVar41;
  uint uVar42;
  uint uVar43;
  uint uVar44;
  int local_14;
  
  iVar5 = *(int *)(param_1 + 8);
  if (param_1 == -8) {
    local_14 = 0;
  }
  else if (iVar5 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = 0;
    lVar22 = *(long *)(param_1 + 0x10) + 0x20;
    lVar3 = *(long *)(param_1 + 0x10) + (ulong)(iVar5 - 1) * 0xb8 + 0xd8;
    do {
      while( true ) {
        iVar7 = *(int *)(lVar22 + -0x20);
        iVar13 = FUN_005433a0(lVar22);
        uVar4 = iVar7 + 4U & 0xfffffffc;
        puVar1 = (undefined8 *)(lVar22 + 0x88);
        iVar7 = iVar13 + 0x30 + *(int *)(lVar22 + 0x58) * 0x10 + *(int *)(lVar22 + 0x68) * 0x10 +
                *(int *)(lVar22 + 0x78) * 0x18;
        if ((int *)*puVar1 != (int *)0x0) break;
        lVar22 = lVar22 + 0xb8;
        local_14 = local_14 + iVar7 + uVar4;
        if (lVar22 == lVar3) goto LAB_00544014;
      }
      lVar22 = lVar22 + 0xb8;
      local_14 = local_14 + iVar7 + uVar4 + *(int *)*puVar1 * 4 + 0xc;
    } while (lVar22 != lVar3);
  }
LAB_00544014:
  iVar7 = *(int *)(param_1 + 0x18);
  if (iVar7 == 0) {
    iVar13 = 0;
  }
  else {
    iVar13 = 0;
    lVar22 = *(long *)(param_1 + 0x20) + 0x20;
    lVar3 = *(long *)(param_1 + 0x20) + (ulong)(iVar7 - 1) * 0xb8 + 0xd8;
    do {
      while( true ) {
        iVar8 = *(int *)(lVar22 + -0x20);
        iVar14 = FUN_005433a0(lVar22);
        uVar4 = iVar8 + 4U & 0xfffffffc;
        puVar1 = (undefined8 *)(lVar22 + 0x88);
        iVar8 = iVar14 + 0x30 + *(int *)(lVar22 + 0x58) * 0x10 + *(int *)(lVar22 + 0x68) * 0x10 +
                *(int *)(lVar22 + 0x78) * 0x18;
        if ((int *)*puVar1 != (int *)0x0) break;
        lVar22 = lVar22 + 0xb8;
        iVar13 = iVar13 + iVar8 + uVar4;
        if (lVar22 == lVar3) goto LAB_005440c0;
      }
      lVar22 = lVar22 + 0xb8;
      iVar13 = iVar13 + iVar8 + uVar4 + *(int *)*puVar1 * 4 + 0xc;
    } while (lVar22 != lVar3);
  }
LAB_005440c0:
  iVar8 = *(int *)(param_1 + 0x28);
  if (iVar8 == 0) {
    iVar14 = 0;
  }
  else {
    iVar14 = 0;
    lVar22 = *(long *)(param_1 + 0x30) + 0x20;
    lVar3 = *(long *)(param_1 + 0x30) + (ulong)(iVar8 - 1) * 0xb8 + 0xd8;
    do {
      while( true ) {
        iVar9 = *(int *)(lVar22 + -0x20);
        iVar15 = FUN_005433a0(lVar22);
        uVar4 = iVar9 + 4U & 0xfffffffc;
        puVar1 = (undefined8 *)(lVar22 + 0x88);
        iVar9 = iVar15 + 0x30 + *(int *)(lVar22 + 0x58) * 0x10 + *(int *)(lVar22 + 0x68) * 0x10 +
                *(int *)(lVar22 + 0x78) * 0x18;
        if ((int *)*puVar1 != (int *)0x0) break;
        lVar22 = lVar22 + 0xb8;
        iVar14 = iVar14 + iVar9 + uVar4;
        if (lVar22 == lVar3) goto LAB_0054416c;
      }
      lVar22 = lVar22 + 0xb8;
      iVar14 = iVar14 + iVar9 + uVar4 + *(int *)*puVar1 * 4 + 0xc;
    } while (lVar22 != lVar3);
  }
LAB_0054416c:
  iVar9 = *(int *)(param_1 + 0x38);
  if (iVar9 == 0) {
    iVar15 = 0;
  }
  else {
    iVar15 = 0;
    lVar22 = *(long *)(param_1 + 0x40) + 0x20;
    lVar3 = *(long *)(param_1 + 0x40) + (ulong)(iVar9 - 1) * 0xb8 + 0xd8;
    do {
      while( true ) {
        uVar4 = *(int *)(lVar22 + -0x20) + 4U & 0xfffffffc;
        iVar16 = FUN_005433a0(lVar22);
        puVar1 = (undefined8 *)(lVar22 + 0x88);
        iVar16 = iVar16 + 0x30 + *(int *)(lVar22 + 0x58) * 0x10 + *(int *)(lVar22 + 0x68) * 0x10 +
                 *(int *)(lVar22 + 0x78) * 0x18;
        if ((int *)*puVar1 != (int *)0x0) break;
        lVar22 = lVar22 + 0xb8;
        iVar15 = iVar15 + iVar16 + uVar4;
        if (lVar22 == lVar3) goto LAB_00544218;
      }
      lVar22 = lVar22 + 0xb8;
      iVar15 = iVar15 + iVar16 + uVar4 + *(int *)*puVar1 * 4 + 0xc;
    } while (lVar22 != lVar3);
  }
LAB_00544218:
  iVar16 = *(int *)(param_1 + 0x48);
  if (iVar16 == 0) {
    iVar34 = 0;
  }
  else {
    iVar34 = 0;
    lVar22 = *(long *)(param_1 + 0x50) + 0x20;
    lVar3 = *(long *)(param_1 + 0x50) + (ulong)(iVar16 - 1) * 0xb8 + 0xd8;
    do {
      while( true ) {
        uVar4 = *(int *)(lVar22 + -0x20) + 4U & 0xfffffffc;
        iVar17 = FUN_005433a0(lVar22);
        puVar1 = (undefined8 *)(lVar22 + 0x88);
        iVar17 = iVar17 + 0x30 + *(int *)(lVar22 + 0x58) * 0x10 + *(int *)(lVar22 + 0x68) * 0x10 +
                 *(int *)(lVar22 + 0x78) * 0x18;
        if ((int *)*puVar1 != (int *)0x0) break;
        lVar22 = lVar22 + 0xb8;
        iVar34 = iVar34 + iVar17 + uVar4;
        if (lVar22 == lVar3) goto LAB_005442c4;
      }
      lVar22 = lVar22 + 0xb8;
      iVar34 = iVar34 + iVar17 + uVar4 + *(int *)*puVar1 * 4 + 0xc;
    } while (lVar22 != lVar3);
  }
LAB_005442c4:
  iVar17 = *(int *)(param_1 + 0x58);
  if (iVar17 == 0) {
    iVar35 = 0;
  }
  else {
    iVar35 = 0;
    lVar22 = *(long *)(param_1 + 0x60) + 0x20;
    lVar3 = *(long *)(param_1 + 0x60) + (ulong)(iVar17 - 1) * 0xb8 + 0xd8;
    do {
      while( true ) {
        uVar4 = *(int *)(lVar22 + -0x20) + 4U & 0xfffffffc;
        iVar18 = FUN_005433a0(lVar22);
        puVar1 = (undefined8 *)(lVar22 + 0x88);
        iVar18 = iVar18 + 0x30 + *(int *)(lVar22 + 0x58) * 0x10 + *(int *)(lVar22 + 0x68) * 0x10 +
                 *(int *)(lVar22 + 0x78) * 0x18;
        if ((int *)*puVar1 != (int *)0x0) break;
        lVar22 = lVar22 + 0xb8;
        iVar35 = iVar35 + iVar18 + uVar4;
        if (lVar22 == lVar3) goto LAB_00544370;
      }
      lVar22 = lVar22 + 0xb8;
      iVar35 = iVar35 + iVar18 + uVar4 + *(int *)*puVar1 * 4 + 0xc;
    } while (lVar22 != lVar3);
  }
LAB_00544370:
  iVar18 = *(int *)(param_1 + 0x78);
  if (iVar18 == 0) {
    iVar27 = 0;
  }
  else {
    iVar27 = 0;
    piVar28 = (int *)(*(long *)(param_1 + 0x80) + 8);
    do {
      iVar21 = *piVar28;
      iVar6 = piVar28[1];
      if (iVar6 == 0) {
        iVar26 = 0;
      }
      else {
        iVar26 = 0;
        piVar25 = *(int **)(piVar28 + 4);
        do {
          piVar31 = piVar25 + 0xc;
          iVar26 = iVar26 + (*piVar25 + 4U & 0xfffffffc) + (piVar25[6] + 4U & 0xfffffffc) + 0x18;
          piVar25 = piVar31;
        } while (piVar31 != *(int **)(piVar28 + 4) + ((ulong)(iVar6 - 1) + 1) * 0xc);
      }
      if (*(int **)(piVar28 + 0xe) == (int *)0x0) {
        iVar19 = 0;
      }
      else {
        iVar19 = (**(int **)(piVar28 + 0xe) + 4U & 0xfffffffc) + 8;
      }
      if (*(int **)(piVar28 + 0x10) == (int *)0x0) {
        iVar23 = 0;
      }
      else {
        iVar23 = (**(int **)(piVar28 + 0x10) + 3U & 0xfffffffc) + 8;
      }
      iVar32 = 0;
      if (*(int **)(piVar28 + 0x12) != (int *)0x0) {
        iVar32 = **(int **)(piVar28 + 0x12) * 0x10 + 0xc;
      }
      lVar22 = *(long *)(piVar28 + 0x14);
      if (lVar22 == 0) {
        iVar30 = 0;
      }
      else {
        iVar29 = 0x1c;
        if ((*(long *)(lVar22 + 8) == 0) && (iVar29 = 0x18, *(long *)(lVar22 + 0x10) == 0)) {
          if (*(long *)(lVar22 + 0x18) == 0) {
            iVar29 = 0x14;
            if (*(long *)(lVar22 + 0x20) != 0) {
              iVar29 = 0x18;
            }
          }
          else {
            iVar30 = *(int *)(*(long *)(lVar22 + 0x18) + 4);
            iVar29 = (iVar30 + 3U & 0xfffffffc) * 3 + iVar30 * 4 + 0x1c;
          }
        }
        iVar30 = 0x10;
        if (*(long *)(lVar22 + 0x28) == 0) {
          iVar30 = 0;
        }
        iVar30 = iVar30 + iVar29;
      }
      piVar25 = piVar28 + 0x18;
      lVar22 = *(long *)(piVar28 + 0x1c);
      iVar29 = 0xc;
      if (*(long *)(piVar28 + 0x16) == 0) {
        iVar29 = 0;
      }
      if (lVar22 == 0) {
        iVar36 = 0;
      }
      else {
        uVar4 = *(uint *)(lVar22 + 0x44);
        if (uVar4 == 0) {
          iVar36 = 0;
        }
        else {
          uVar2 = (uVar4 - 5 >> 2) + 1;
          piVar31 = *(int **)(lVar22 + 0x48);
          uVar24 = uVar2 * 4;
          if (uVar4 - 1 < 4) {
            iVar36 = 0;
            uVar24 = 0;
          }
          else {
            iVar36 = 0;
            iVar37 = 0;
            iVar38 = 0;
            iVar39 = 0;
            uVar20 = 0;
            piVar33 = piVar31;
            do {
              iVar40 = *piVar33;
              piVar10 = piVar33 + 4;
              piVar11 = piVar33 + 8;
              piVar12 = piVar33 + 0xc;
              piVar33 = piVar33 + 0x10;
              uVar20 = uVar20 + 1;
              uVar41 = iVar40 + 4U & 0xfffffffc;
              uVar42 = *piVar10 + 4U & 0xfffffffc;
              uVar43 = *piVar11 + 4U & 0xfffffffc;
              uVar44 = *piVar12 + 4U & 0xfffffffc;
              iVar36 = iVar36 + CONCAT13((char)(uVar41 >> 0x18),
                                         CONCAT12((char)(uVar41 >> 0x10),
                                                  CONCAT11((char)(iVar40 + 4U >> 8),(char)uVar41)));
              iVar37 = iVar37 + CONCAT13((char)(uVar42 >> 0x18),
                                         CONCAT12((char)(uVar42 >> 0x10),
                                                  CONCAT11((char)(*piVar10 + 4U >> 8),(char)uVar42))
                                        );
              iVar38 = iVar38 + CONCAT13((char)(uVar43 >> 0x18),
                                         CONCAT12((char)(uVar43 >> 0x10),
                                                  CONCAT11((char)(*piVar11 + 4U >> 8),(char)uVar43))
                                        );
              iVar39 = iVar39 + CONCAT13((char)(uVar44 >> 0x18),
                                         CONCAT12((char)(uVar44 >> 0x10),
                                                  CONCAT11((char)(*piVar12 + 4U >> 8),(char)uVar44))
                                        );
            } while (uVar20 < uVar2);
            iVar36 = iVar36 + iVar37 + iVar38 + iVar39;
            if (uVar24 == uVar4) goto LAB_00544674;
          }
          iVar36 = iVar36 + (piVar31[(ulong)uVar24 * 4] + 4U & 0xfffffffc);
          if (uVar24 + 1 < uVar4) {
            iVar36 = iVar36 + (piVar31[(ulong)(uVar24 + 1) * 4] + 4U & 0xfffffffc);
            if (uVar24 + 2 < uVar4) {
              iVar36 = iVar36 + (piVar31[(ulong)(uVar24 + 2) * 4] + 4U & 0xfffffffc);
              if (uVar24 + 3 < uVar4) {
                iVar36 = iVar36 + (piVar31[(ulong)(uVar24 + 3) * 4] + 4U & 0xfffffffc);
                if (uVar24 + 4 < uVar4) {
                  iVar36 = iVar36 + (piVar31[(ulong)(uVar24 + 4) * 4] + 4U & 0xfffffffc);
                  if (uVar24 + 5 < uVar4) {
                    iVar36 = iVar36 + (piVar31[(ulong)(uVar24 + 5) * 4] + 4U & 0xfffffffc);
                    if (uVar24 + 6 < uVar4) {
                      iVar36 = iVar36 + (piVar31[(ulong)(uVar24 + 6) * 4] + 4U & 0xfffffffc);
                    }
                  }
                }
              }
            }
          }
        }
LAB_00544674:
        iVar36 = uVar4 * 8 + *(int *)(lVar22 + 8) * 4 + 0x30 +
                 (*(int *)(lVar22 + 0x20) + 4U & 0xfffffffc) +
                 (*(int *)(lVar22 + 0x30) + 4U & 0xfffffffc) + iVar36;
      }
      piVar28 = piVar28 + 0x20;
      iVar27 = iVar21 * 0x10 + 0x3c + iVar27 + iVar6 * 8 + (*piVar25 + 3U & 0xfffffffc) + iVar26 +
               iVar19 + iVar23 + iVar32 + iVar30 + iVar29 + iVar36;
    } while (piVar28 != (int *)(*(long *)(param_1 + 0x80) + (ulong)(iVar18 - 1) * 0x80 + 0x88));
  }
  iVar21 = 0;
  if (*(long *)(param_1 + 0x88) != 0) {
    iVar21 = *(int *)(*(long *)(param_1 + 0x88) + 8) * 0xc + 0x14;
  }
  return *(int *)(param_1 + 0x68) * 4 + 100 +
         (iVar7 + iVar5 + iVar8 + iVar9 + iVar16 + iVar17 + iVar18) * 8 + local_14 + iVar13 + iVar14
         + iVar15 + iVar34 + iVar35 + iVar27 + iVar21;
}

