// 功能：功能未能确认；可见将 0 写入 puVar11 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00470220
// address: 0x470220
// body: available
// range: 0x470220-0x470643 inclusive
// range: 0x470648-0x4706f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00470220(char *param_1,char *param_2,long *param_3,undefined4 param_4)

{
  uint uVar1;
  char cVar2;
  bool bVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  undefined2 *puVar11;
  ulong uVar12;
  long lVar13;
  char *pcVar14;
  char *pcVar15;
  undefined8 uVar16;
  char *pcVar17;
  ulong *puVar18;
  long lVar19;
  ulong *puVar20;
  ulong uVar21;
  ulong uVar22;
  undefined4 uVar23;
  ulong uVar24;
  undefined1 auStack_110 [128];
  ulong local_10;
  ulong local_8;
  
  lVar9 = FUN_00401f70(param_1,0x2f);
  puVar4 = auStack_110 + 0x80;
  if (lVar9 != 0) {
    lVar9 = FUN_00401f70(lVar9 + 1,0x2f);
    puVar4 = auStack_110 + 0x80;
    if ((lVar9 != 0) && (puVar4 = auStack_110 + 0x80, *(char *)(lVar9 + 1) != '\0')) {
      lVar9 = lVar9 + 1;
      lVar19 = lVar9 - (long)param_1;
      lVar10 = -(lVar19 + 0x1fU & 0xfffffffffffffff0);
      auStack_110[lVar19 + lVar10 + 0x80] = 0;
      param_1 = (char *)FUN_00401d00(auStack_110 + lVar10 + 0x80,param_1,lVar19);
      lVar13 = FUN_00401240(lVar9);
      lVar19 = -(lVar13 + 0x1fU & 0xfffffffffffffff0);
      puVar4 = auStack_110 + lVar19 + lVar10 + 0x80;
      puVar5 = auStack_110 + lVar19 + lVar10 + 0x80;
      pcVar14 = (char *)FUN_00401d00(auStack_110 + lVar19 + lVar10 + 0x80,lVar9,lVar13 + 1);
      cVar2 = *pcVar14;
      while (cVar2 == ',') {
        pcVar14 = pcVar14 + 1;
        cVar2 = *pcVar14;
      }
      if (cVar2 != '\0') {
        cVar2 = pcVar14[1];
        pcVar17 = pcVar14 + 1;
        pcVar15 = pcVar14 + 2;
        do {
          if (cVar2 == '\0') {
LAB_00470564:
            bVar3 = false;
            uVar8 = 0;
            iVar6 = FUN_0043b150(pcVar14,"TRANSLIT",&PTR_PTR_005047f0);
            if (iVar6 != 0) goto LAB_004705f4;
            do {
              bVar3 = true;
LAB_0047059c:
              cVar2 = *pcVar17;
              pcVar14 = pcVar17;
              while (cVar2 == ',') {
                pcVar14 = pcVar14 + 1;
                cVar2 = *pcVar14;
              }
              if (cVar2 == '\0') goto LAB_00470278;
              pcVar15 = pcVar14 + 1;
              while( true ) {
                pcVar17 = pcVar15 + 1;
                if (*pcVar15 == '\0') break;
                if (*pcVar15 == ',') {
                  *pcVar15 = '\0';
                  goto LAB_004705e0;
                }
                pcVar15 = pcVar17;
              }
              pcVar17 = pcVar15;
LAB_004705e0:
              iVar6 = FUN_0043b150(pcVar14,"TRANSLIT",&PTR_PTR_005047f0);
            } while (iVar6 == 0);
LAB_004705f4:
            iVar6 = FUN_0043b150(pcVar14,"IGNORE",&PTR_PTR_005047f0);
            if (iVar6 == 0) {
              uVar8 = 2;
            }
            goto LAB_0047059c;
          }
          if (cVar2 == ',') {
            *pcVar17 = '\0';
            pcVar17 = pcVar15;
            goto LAB_00470564;
          }
          cVar2 = *pcVar15;
          pcVar17 = pcVar15;
          pcVar15 = pcVar15 + 1;
        } while( true );
      }
    }
  }
  bVar3 = false;
  uVar8 = 0;
  puVar5 = puVar4;
LAB_00470278:
  lVar9 = FUN_00401f70(param_2,0x2f);
  puVar4 = puVar5;
  if (((lVar9 != 0) && (lVar9 = FUN_00401f70(lVar9 + 1,0x2f), lVar9 != 0)) &&
     (*(char *)(lVar9 + 1) != '\0')) {
    lVar10 = (lVar9 + 1) - (long)param_2;
    lVar9 = -(lVar10 + 0x1fU & 0xfffffffffffffff0);
    puVar4 = puVar5 + lVar9;
    puVar5[lVar10 + lVar9] = 0;
    param_2 = (char *)FUN_00401d00((long)puVar5 + lVar9,param_2,lVar10);
  }
  puVar5 = puVar4;
  if (((*param_1 == '/') && (param_1[1] == '/')) && (param_1[2] == '\0')) {
    lVar9 = tpidr_el0;
    uVar16 = *(undefined8 *)(**(long **)((undefined *)0x18 + lVar9) + 0xb0);
    lVar10 = FUN_00401240(uVar16);
    lVar9 = -(lVar10 + 0x21U & 0xfffffffffffffff0);
    puVar5 = puVar4 + lVar9;
    param_1 = puVar4 + lVar9;
    puVar11 = (undefined2 *)FUN_0043b060((long)puVar4 + lVar9,uVar16,lVar10);
    *puVar11 = 0x2f2f;
    *(undefined1 *)(puVar11 + 1) = 0;
  }
  if (((*param_2 == '/') && (param_2[1] == '/')) && (param_2[2] == '\0')) {
    lVar9 = tpidr_el0;
    uVar16 = *(undefined8 *)(**(long **)((undefined *)0x18 + lVar9) + 0xb0);
    lVar10 = FUN_00401240(uVar16);
    lVar9 = -(lVar10 + 0x21U & 0xfffffffffffffff0);
    param_2 = puVar5 + lVar9;
    puVar11 = (undefined2 *)FUN_0043b060((long)puVar5 + lVar9,uVar16,lVar10);
    *puVar11 = 0x2f2f;
    *(undefined1 *)(puVar11 + 1) = 0;
  }
  puVar18 = (ulong *)0x0;
  iVar6 = FUN_00471428(param_1,param_2,&local_10,&local_8,param_4);
  uVar21 = local_8;
  if (iVar6 == 0) {
    lVar9 = local_8 * 0x30;
    puVar18 = (ulong *)FUN_00437870(lVar9 + 0x10);
    if (puVar18 == (ulong *)0x0) {
      lVar9 = tpidr_el0;
      uVar23 = *(undefined4 *)((undefined *)0x80 + lVar9);
LAB_00470670:
      iVar6 = 3;
      puVar18 = (ulong *)0x0;
      FUN_00471748(local_10,uVar21);
      *(undefined4 *)((undefined *)0x80 + lVar9) = uVar23;
    }
    else {
      puVar18[1] = local_10;
      *puVar18 = uVar21;
      FUN_00401980(puVar18 + 2,0,lVar9);
      if (uVar21 != 0) {
        puVar20 = puVar18 + 7;
        lVar9 = 0;
        uVar24 = 0;
        do {
          puVar20[-1] = (ulong)puVar20;
          if (bVar3) {
            iVar7 = FUN_0043b150(*(undefined8 *)(local_10 + lVar9 + 0x18),"INTERNAL",
                                 &PTR_PTR_005047f0);
            uVar1 = uVar8 | 8;
            if (iVar7 != 0) {
              uVar1 = uVar8;
            }
            uVar8 = uVar1;
          }
          uVar21 = local_8;
          uVar22 = local_10;
          if (local_8 - 1 <= uVar24) {
            *(uint *)(puVar18 + uVar24 * 6 + 4) = uVar8 | 1;
            break;
          }
          *(uint *)(puVar20 + -3) = uVar8;
          lVar10 = local_10 + lVar9;
          lVar9 = lVar9 + 0x68;
          lVar10 = (long)(*(int *)(lVar10 + 0x54) * 0x1fe0);
          uVar12 = FUN_00437870(lVar10);
          puVar20[-5] = uVar12;
          if (uVar12 == 0) {
            lVar9 = tpidr_el0;
            uVar23 = *(undefined4 *)((undefined *)0x80 + lVar9);
            if (uVar24 != 0) {
              puVar20 = puVar18 + uVar24 * 6 + -4;
              do {
                uVar24 = uVar24 - 1;
                FUN_00437fd0(*puVar20);
                puVar20 = puVar20 + -6;
              } while (uVar24 != 0);
              uVar21 = local_8;
              uVar22 = local_10;
            }
            FUN_00437fd0(puVar18);
            local_10 = uVar22;
            goto LAB_00470670;
          }
          uVar24 = uVar24 + 1;
          puVar20[-4] = uVar12 + lVar10;
          puVar20 = puVar20 + 6;
        } while (uVar24 < uVar21);
      }
    }
  }
  *param_3 = (long)puVar18;
  return iVar6;
}

