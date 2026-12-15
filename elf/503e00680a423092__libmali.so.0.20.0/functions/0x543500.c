// 功能：功能未能确认；可见返回表达式 iVar11 + iVar9。
// rea decompile_all
// name: FUN_00543500
// address: 0x543500
// body: available
// range: 0x543500-0x54381f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00543500(long param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar5;
  int *piVar4;
  int *piVar3;
  uint uVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  
  iVar13 = *(int *)(param_1 + 0xc);
  if (iVar13 == 0) {
    iVar14 = 0;
  }
  else {
    iVar14 = 0;
    piVar10 = *(int **)(param_1 + 0x18);
    do {
      piVar12 = piVar10 + 0xc;
      iVar14 = iVar14 + (*piVar10 + 4U & 0xfffffffc) + (piVar10[6] + 4U & 0xfffffffc) + 0x18;
      piVar10 = piVar12;
    } while (piVar12 != *(int **)(param_1 + 0x18) + ((ulong)(iVar13 - 1) + 1) * 0xc);
  }
  if (*(int **)(param_1 + 0x40) == (int *)0x0) {
    iVar15 = 0;
  }
  else {
    iVar15 = (**(int **)(param_1 + 0x40) + 4U & 0xfffffffc) + 8;
  }
  if (*(int **)(param_1 + 0x48) == (int *)0x0) {
    iVar16 = 0;
  }
  else {
    iVar16 = (**(int **)(param_1 + 0x48) + 3U & 0xfffffffc) + 8;
  }
  iVar17 = 0;
  if (*(int **)(param_1 + 0x50) != (int *)0x0) {
    iVar17 = **(int **)(param_1 + 0x50) * 0x10 + 0xc;
  }
  lVar8 = *(long *)(param_1 + 0x58);
  if (lVar8 == 0) {
    iVar11 = 0;
  }
  else {
    iVar9 = 0x1c;
    if ((*(long *)(lVar8 + 8) == 0) && (iVar9 = 0x18, *(long *)(lVar8 + 0x10) == 0)) {
      if (*(long *)(lVar8 + 0x18) == 0) {
        iVar9 = 0x14;
        if (*(long *)(lVar8 + 0x20) != 0) {
          iVar9 = 0x18;
        }
      }
      else {
        iVar11 = *(int *)(*(long *)(lVar8 + 0x18) + 4);
        iVar9 = (iVar11 + 3U & 0xfffffffc) * 3 + iVar11 * 4 + 0x1c;
      }
    }
    iVar11 = 0x10;
    if (*(long *)(lVar8 + 0x28) == 0) {
      iVar11 = 0;
    }
    iVar11 = iVar11 + iVar9;
  }
  lVar8 = *(long *)(param_1 + 0x78);
  iVar9 = 0xc;
  if (*(long *)(param_1 + 0x60) == 0) {
    iVar9 = 0;
  }
  iVar11 = *(int *)(param_1 + 8) * 0x10 + 0x3c + iVar13 * 8 +
           (*(int *)(param_1 + 0x68) + 3U & 0xfffffffc) + iVar14 + iVar15 + iVar16 + iVar17 + iVar11
  ;
  if (lVar8 == 0) {
    return iVar11 + iVar9;
  }
  uVar2 = *(uint *)(lVar8 + 0x44);
  if (uVar2 == 0) {
    iVar13 = 0;
  }
  else {
    uVar1 = (uVar2 - 5 >> 2) + 1;
    piVar10 = *(int **)(lVar8 + 0x48);
    uVar7 = uVar1 * 4;
    if (uVar2 - 1 < 4) {
      iVar13 = 0;
      uVar7 = 0;
    }
    else {
      iVar13 = 0;
      iVar14 = 0;
      iVar15 = 0;
      iVar16 = 0;
      uVar6 = 0;
      piVar12 = piVar10;
      do {
        iVar17 = *piVar12;
        piVar3 = piVar12 + 4;
        piVar4 = piVar12 + 8;
        piVar5 = piVar12 + 0xc;
        piVar12 = piVar12 + 0x10;
        uVar6 = uVar6 + 1;
        uVar18 = iVar17 + 4U & 0xfffffffc;
        uVar19 = *piVar3 + 4U & 0xfffffffc;
        uVar20 = *piVar4 + 4U & 0xfffffffc;
        uVar21 = *piVar5 + 4U & 0xfffffffc;
        iVar13 = iVar13 + CONCAT13((char)(uVar18 >> 0x18),
                                   CONCAT12((char)(uVar18 >> 0x10),
                                            CONCAT11((char)(iVar17 + 4U >> 8),(char)uVar18)));
        iVar14 = iVar14 + CONCAT13((char)(uVar19 >> 0x18),
                                   CONCAT12((char)(uVar19 >> 0x10),
                                            CONCAT11((char)(*piVar3 + 4U >> 8),(char)uVar19)));
        iVar15 = iVar15 + CONCAT13((char)(uVar20 >> 0x18),
                                   CONCAT12((char)(uVar20 >> 0x10),
                                            CONCAT11((char)(*piVar4 + 4U >> 8),(char)uVar20)));
        iVar16 = iVar16 + CONCAT13((char)(uVar21 >> 0x18),
                                   CONCAT12((char)(uVar21 >> 0x10),
                                            CONCAT11((char)(*piVar5 + 4U >> 8),(char)uVar21)));
      } while (uVar6 < uVar1);
      iVar13 = iVar13 + iVar14 + iVar15 + iVar16;
      if (uVar2 == uVar7) goto LAB_0054377c;
    }
    iVar13 = iVar13 + (piVar10[(ulong)uVar7 * 4] + 4U & 0xfffffffc);
    if (uVar7 + 1 < uVar2) {
      iVar13 = iVar13 + (piVar10[(ulong)(uVar7 + 1) * 4] + 4U & 0xfffffffc);
      if (uVar7 + 2 < uVar2) {
        iVar13 = iVar13 + (piVar10[(ulong)(uVar7 + 2) * 4] + 4U & 0xfffffffc);
        if (uVar7 + 3 < uVar2) {
          iVar13 = iVar13 + (piVar10[(ulong)(uVar7 + 3) * 4] + 4U & 0xfffffffc);
          if (uVar7 + 4 < uVar2) {
            iVar13 = iVar13 + (piVar10[(ulong)(uVar7 + 4) * 4] + 4U & 0xfffffffc);
            if (uVar7 + 5 < uVar2) {
              iVar13 = iVar13 + (piVar10[(ulong)(uVar7 + 5) * 4] + 4U & 0xfffffffc);
              if (uVar7 + 6 < uVar2) {
                iVar13 = iVar13 + (piVar10[(ulong)(uVar7 + 6) * 4] + 4U & 0xfffffffc);
              }
            }
          }
        }
      }
    }
  }
LAB_0054377c:
  return iVar11 + iVar9 +
         uVar2 * 8 + *(int *)(lVar8 + 8) * 4 + 0x30 + (*(int *)(lVar8 + 0x20) + 4U & 0xfffffffc) +
         (*(int *)(lVar8 + 0x30) + 4U & 0xfffffffc) + iVar13;
}

