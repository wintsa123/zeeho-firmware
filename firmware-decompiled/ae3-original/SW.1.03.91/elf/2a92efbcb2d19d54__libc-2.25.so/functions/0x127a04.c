// 功能：功能未能确认；可见将 1 写入 lVar17 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_00127a04
// address: 0x127a04
// body: available
// range: 0x127a04-0x127a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_00127a04(undefined8 param_1,undefined8 param_2,undefined8 *param_3,ulong *param_4,
                ulong param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ushort *puVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  void *pvVar12;
  ulong uVar13;
  void *pvVar14;
  ushort *puVar15;
  long lVar16;
  long lVar17;
  ulong uStack_10;
  ulong uStack_8;
  
  lVar17 = DAT_00248740;
  if (DAT_00248740 == 0) {
    return 2;
  }
  uVar6 = *(ushort *)(DAT_00248740 + 10);
  uVar7 = *(ushort *)(DAT_00248740 + 4);
  iVar9 = FUN_00127508(param_2,&uStack_10);
  if (iVar9 != 0) {
    return 1;
  }
  lVar16 = (uStack_10 + 1) * 0xc;
  if (DAT_00248748 < (ulong)*(ushort *)(lVar17 + 10) + lVar16) {
    return 1;
  }
  iVar9 = FUN_00127508(param_1,&uStack_8);
  if (iVar9 != 0) {
    return 1;
  }
  lVar11 = (uStack_8 + 1) * 0xc;
  if (DAT_00248748 < (ulong)*(ushort *)(lVar17 + 10) + lVar11) {
    return 1;
  }
  lVar1 = lVar17 + (ulong)uVar6;
  lVar11 = lVar11 + -0xc;
  lVar3 = lVar1 + lVar11;
  if (((param_5 & 1) != 0) && (uStack_8 == uStack_10)) {
    return -1;
  }
  lVar16 = lVar16 + -0xc;
  lVar2 = lVar17 + (ulong)uVar7;
  lVar4 = lVar1 + lVar16;
  if (uStack_8 == 0 || uStack_10 == 0) {
LAB_00127b28:
    if (uStack_10 == 0) {
      if (uStack_8 == 0) {
        return 1;
      }
      if (*(short *)(lVar3 + 8) == 0) {
        return 1;
      }
      pvVar12 = malloc(0xd0);
      if (pvVar12 == (void *)0x0) {
        return 3;
      }
      *param_3 = pvVar12;
      iVar9 = 0;
      *param_4 = 0;
      lVar17 = 0;
      goto LAB_00127b64;
    }
  }
  else if (*(ushort *)(lVar4 + 10) != 0) {
    lVar17 = ((ulong)*(ushort *)(lVar17 + 0xc) - 1) + (ulong)*(ushort *)(lVar4 + 10);
    puVar5 = (ushort *)(DAT_00248740 + lVar17);
    uVar6 = *(ushort *)(DAT_00248740 + lVar17);
    if (uVar6 != 0) {
      uVar7 = puVar5[(long)(int)(uVar6 - 1) * 3 + 1];
      while (uVar13 = (ulong)uVar6, uStack_8 != uVar7) {
        puVar5 = puVar5 + uVar13 * 3 + 1;
        uVar6 = *puVar5;
        if (uVar6 == 0) goto LAB_00127bdc;
        uVar7 = puVar5[(long)(int)(uVar6 - 1) * 3 + 1];
      }
      *param_4 = uVar13;
      pvVar12 = malloc(uVar13 * 0x68);
      *param_3 = pvVar12;
      if (pvVar12 == (void *)0x0) {
        return 3;
      }
      puVar15 = puVar5 + 1;
      iVar9 = 0;
      lVar17 = lVar2 + (ulong)*(ushort *)(lVar1 + lVar16);
      pvVar14 = pvVar12;
      do {
        uVar6 = *puVar15;
        uVar7 = puVar15[1];
        uVar8 = puVar15[2];
        iVar9 = iVar9 + 1;
        puVar15 = puVar15 + 3;
        uVar6 = *(ushort *)(lVar1 + (ulong)uVar6 * 0xc);
        *(undefined4 *)((long)pvVar14 + 0x10) = 1;
        *(long *)((long)pvVar14 + 0x18) = lVar17;
        lVar17 = lVar2 + (ulong)uVar6;
        *(long *)((long)pvVar14 + 0x20) = lVar17;
        *(undefined8 *)((long)pvVar14 + 0x60) = 0;
        if (*(char *)(lVar2 + (ulong)uVar7) == '\0') {
          FUN_00122288(lVar2 + (ulong)uVar8,pvVar14);
        }
        else {
          iVar10 = FUN_001275f8(lVar2 + (ulong)uVar7,lVar2 + (ulong)uVar8,pvVar14);
          if (iVar10 != 0) {
            free(pvVar12);
            goto LAB_00127b28;
          }
        }
        pvVar14 = (void *)((long)pvVar14 + 0x68);
        if ((int)(uint)*puVar5 <= iVar9) {
          return 0;
        }
      } while( true );
    }
  }
LAB_00127bdc:
  if ((*(short *)(lVar4 + 4) == 0) || ((uStack_8 != 0 && (*(short *)(lVar3 + 8) == 0)))) {
    return 1;
  }
  pvVar12 = malloc(0xd0);
  if (pvVar12 == (void *)0x0) {
    return 3;
  }
  uVar6 = *(ushort *)(lVar4 + 6);
  *(ulong *)((long)pvVar12 + 0x18) = lVar2 + (ulong)*(ushort *)(lVar1 + lVar16);
  *(char **)((long)pvVar12 + 0x20) = "INTERNAL";
  uVar7 = *(ushort *)(lVar4 + 8);
  *param_3 = pvVar12;
  *(undefined4 *)((long)pvVar12 + 0x10) = 1;
  lVar17 = lVar2 + (ulong)uVar7;
  *(undefined8 *)((long)pvVar12 + 0x60) = 0;
  *param_4 = 0;
  if (*(char *)(lVar2 + (ulong)uVar6) == '\0') {
    FUN_00122288(lVar17,pvVar12);
  }
  else {
    iVar9 = FUN_001275f8(lVar2 + (ulong)uVar6,lVar17,pvVar12);
    if (iVar9 != 0) {
      free(pvVar12);
      return iVar9;
    }
  }
  uVar13 = *param_4;
  *param_4 = uVar13 + 1;
  if (uStack_8 == 0) {
    return 0;
  }
  iVar9 = (int)(uVar13 + 1);
  lVar17 = (long)iVar9 * 0x68;
LAB_00127b64:
  lVar17 = (long)pvVar12 + lVar17;
  uVar7 = *(ushort *)(lVar1 + lVar11);
  uVar6 = *(ushort *)(lVar3 + 2);
  *(undefined4 *)(lVar17 + 0x10) = 1;
  *(char **)(lVar17 + 0x18) = "INTERNAL";
  *(ulong *)(lVar17 + 0x20) = lVar2 + (ulong)uVar7;
  *(undefined8 *)(lVar17 + 0x60) = 0;
  lVar16 = lVar2 + (ulong)*(ushort *)(lVar3 + 4);
  if (*(char *)(lVar2 + (ulong)uVar6) == '\0') {
    FUN_00122288(lVar16);
  }
  else {
    iVar10 = FUN_001275f8(lVar2 + (ulong)uVar6,lVar16,lVar17);
    if (iVar10 != 0) {
      if (iVar9 != 0) {
        FUN_00120720(pvVar12);
      }
      free(pvVar12);
      return iVar10;
    }
  }
  *param_4 = *param_4 + 1;
  return 0;
}

