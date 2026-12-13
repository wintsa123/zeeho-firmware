// 功能：功能未能确认；函数体调用了 FUN_00401f70、FUN_0041a800。
// rea decompile_all
// name: FUN_00445b78
// address: 0x445b78
// body: available
// range: 0x445b78-0x445b83 inclusive
// range: 0x445b88-0x445c2b inclusive
// range: 0x445c30-0x445c3b inclusive
// range: 0x445c40-0x445cd3 inclusive
// range: 0x445cd8-0x445e23 inclusive
// range: 0x445e28-0x445f8b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00445b78(char *param_1,long *param_2)

{
  int iVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  char *pcVar9;
  long lVar10;
  long lVar11;
  char *pcVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  long *plVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 auStack_480 [128];
  undefined8 *local_20;
  char *local_18;
  undefined1 *local_10;
  
  uVar3 = DAT_00527ed0;
  if (*param_1 == '\0') {
    lVar7 = tpidr_el0;
    *(undefined4 *)((undefined *)0x80 + lVar7) = 2;
    return 0xffffffff;
  }
  puVar4 = auStack_480 + 0x80;
  lVar7 = FUN_00401f70(param_1,0x2f);
  if (lVar7 == 0) {
    pcVar9 = (char *)FUN_0041a800(&LAB_004f47a8);
    if (pcVar9 == (char *)0x0) {
      lVar10 = FUN_00459a30(0,0,0);
      lVar7 = lVar10 + 2;
    }
    else {
      lVar10 = FUN_00401240();
      lVar7 = 1;
    }
    lVar11 = FUN_00401240(param_1);
    lVar13 = lVar10 + lVar11 + 1;
    uVar17 = lVar13 + lVar7;
    if ((uVar17 < 0x8001) || (iVar6 = FUN_004633d8(uVar17), iVar6 != 0)) {
      local_10 = (undefined1 *)0x0;
      lVar7 = -(uVar17 + 0x1e & 0xfffffffffffffff0);
      puVar4 = (undefined8 *)((long)auStack_480 + lVar7 + 0x400);
      puVar15 = (undefined1 *)((long)auStack_480 + lVar7 + 0x400);
    }
    else {
      puVar15 = (undefined1 *)FUN_00437870(uVar17);
      if (puVar15 == (undefined1 *)0x0) {
        return 0xffffffff;
      }
      local_10 = puVar15;
    }
    if (pcVar9 == (char *)0x0) {
      lVar13 = lVar13 + 1;
      pcVar9 = puVar15 + lVar13;
      puVar15[lVar13] = 0x3a;
      FUN_00459a30(0,pcVar9 + 1,lVar10);
    }
    bVar2 = false;
    lVar7 = tpidr_el0;
    puVar14 = (undefined8 *)0x0;
    lVar10 = FUN_00401d00(puVar15 + lVar10 + 1,param_1,lVar11 + 1);
    *(undefined1 *)(lVar10 + -1) = 0x2f;
    local_20 = (undefined8 *)0x0;
    local_18 = "/bin/sh";
    do {
      pcVar12 = (char *)FUN_00402160(pcVar9,0x3a);
      if (pcVar9 == pcVar12) {
        lVar13 = lVar10;
      }
      else {
        lVar13 = FUN_00401d00(lVar10 + ~((long)pcVar12 - (long)pcVar9),pcVar9);
      }
      FUN_004022f0(lVar13,param_2,uVar3);
      iVar6 = *(int *)((undefined *)0x80 + lVar7);
      if (iVar6 == 8) {
        if (puVar14 == (undefined8 *)0x0) {
          plVar8 = param_2;
          iVar6 = 0;
          while( true ) {
            iVar1 = iVar6 + 1;
            if (*plVar8 == 0) break;
            plVar8 = plVar8 + 1;
            iVar6 = iVar1;
          }
          uVar18 = -(ulong)(iVar6 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar6 + 2U) << 3;
          if ((uVar17 + uVar18 < 0x8001) || (iVar5 = FUN_004633d8(), iVar5 != 0)) {
            lVar11 = -(uVar18 + 0x1e & 0xfffffffffffffff0);
            puVar14 = (undefined8 *)((long)puVar4 + lVar11);
            puVar4 = (undefined8 *)((long)puVar4 + lVar11);
          }
          else {
            puVar14 = (undefined8 *)FUN_00437870(uVar18);
            if (puVar14 == (undefined8 *)0x0) {
              local_20 = (undefined8 *)0x0;
              goto LAB_00445dfc;
            }
            local_20 = puVar14;
          }
          *puVar14 = "/bin/sh";
          puVar14[1] = lVar13;
          if (iVar1 != 1) {
            lVar13 = (long)iVar1;
            plVar8 = param_2 + lVar13;
            plVar16 = puVar14 + lVar13;
            do {
              plVar8 = plVar8 + -1;
              *plVar16 = *plVar8;
              plVar16 = plVar16 + -1;
            } while (plVar8 != param_2 + (lVar13 - (ulong)(iVar6 - 1)) + -1);
            goto LAB_00445e34;
          }
          pcVar9 = local_18;
        }
        else {
LAB_00445e34:
          pcVar9 = (char *)*puVar14;
        }
        FUN_004022f0(pcVar9,puVar14,uVar3);
        iVar6 = *(int *)((undefined *)0x80 + lVar7);
      }
      if (iVar6 < 0x15) {
        if ((iVar6 < 0x13) && (iVar6 != 2)) {
          if (iVar6 != 0xd) {
            return 0xffffffff;
          }
          bVar2 = true;
        }
      }
      else if ((iVar6 != 0x6e) && (iVar6 != 0x74)) {
        return 0xffffffff;
      }
      pcVar9 = pcVar12 + 1;
    } while (*pcVar12 != '\0');
    if (bVar2) {
      *(undefined4 *)((undefined *)0x80 + lVar7) = 0xd;
    }
LAB_00445dfc:
    FUN_00437fd0(local_20);
    FUN_00437fd0(local_10);
  }
  else {
    FUN_004022f0(param_1,param_2,uVar3);
    lVar7 = tpidr_el0;
    if (*(int *)((undefined *)0x80 + lVar7) == 8) {
      plVar8 = param_2;
      iVar6 = 0;
      while( true ) {
        iVar1 = iVar6 + 1;
        if (*plVar8 == 0) break;
        plVar8 = plVar8 + 1;
        iVar6 = iVar1;
      }
      uVar17 = -(ulong)(iVar6 + 2U >> 0x1f) & 0xfffffff800000000 | (ulong)(iVar6 + 2U) << 3;
      if ((uVar17 < 0x8001) || (iVar5 = FUN_004633d8(uVar17), iVar5 != 0)) {
        puVar14 = (undefined8 *)((long)auStack_480 + (0x400 - (uVar17 + 0x1e & 0xfffffffffffffff0)))
        ;
        puVar4 = (undefined8 *)0x0;
      }
      else {
        puVar14 = (undefined8 *)FUN_00437870(uVar17);
        puVar4 = puVar14;
        if (puVar14 == (undefined8 *)0x0) {
          return 0xffffffff;
        }
      }
      pcVar9 = "/bin/sh";
      *puVar14 = "/bin/sh";
      puVar14[1] = param_1;
      if (iVar1 != 1) {
        lVar7 = (long)iVar1;
        plVar8 = param_2 + lVar7;
        plVar16 = puVar14 + lVar7;
        do {
          plVar8 = plVar8 + -1;
          *plVar16 = *plVar8;
          plVar16 = plVar16 + -1;
        } while (plVar8 != param_2 + (lVar7 - (ulong)(iVar6 - 1)) + -1);
        pcVar9 = (char *)*puVar14;
      }
      FUN_004022f0(pcVar9,puVar14,uVar3);
      FUN_00437fd0(puVar4);
    }
  }
  return 0xffffffff;
}

