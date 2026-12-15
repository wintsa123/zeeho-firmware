// 功能：功能未能确认；可见对 strlen、dcgettext 的调用。
// rea decompile_all
// name: FUN_001d1618
// address: 0x1d1618
// body: available
// range: 0x1d1618-0x1d184b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d1618(long *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 *puVar8;
  size_t sVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  long *plVar16;
  long *plVar17;
  undefined8 *puVar18;
  undefined1 auStack_f0 [128];
  undefined1 *local_8;
  
  lVar13 = param_1[1];
  if ((int)lVar13 != 0) {
    sVar9 = strlen((char *)param_1[2]);
    lVar11 = *param_1;
    lVar14 = -(sVar9 + 0x1f & 0xfffffffffffffff0);
    local_8 = auStack_f0 + lVar14 + 0x80;
    lVar12 = lVar11;
    do {
      lVar1 = lVar12 + 0x30;
      FUN_001d0ba8(lVar12,&LAB_001d15d8,*(undefined8 *)(*(long *)(lVar12 + 0x28) + 0x30),&local_8);
      lVar12 = lVar1;
    } while (lVar1 != lVar11 + ((ulong)((int)lVar13 - 1) + 1) * 0x30);
    if (auStack_f0 + lVar14 + 0x80 < local_8) {
      puVar8 = local_8 + 1;
      *local_8 = 0;
      local_8 = puVar8;
      FUN_001d0870(param_2," [-%s]",auStack_f0 + lVar14 + 0x80);
      iVar7 = (int)param_1[1];
      lVar13 = *param_1;
    }
    else {
      iVar7 = (int)param_1[1];
      lVar13 = *param_1;
    }
    if (iVar7 != 0) {
      lVar14 = lVar13;
      do {
        lVar12 = lVar14 + 0x30;
        FUN_001d0ba8(lVar14,&LAB_001d14f8,*(undefined8 *)(*(long *)(lVar14 + 0x28) + 0x30),param_2);
        lVar14 = lVar12;
      } while (lVar12 != lVar13 + ((ulong)(iVar7 - 1) + 1) * 0x30);
      puVar18 = (undefined8 *)*param_1;
      if ((int)param_1[1] != 0) {
        puVar2 = puVar18 + ((ulong)((int)param_1[1] - 1) + 1) * 6;
        do {
          plVar16 = (long *)*puVar18;
          uVar15 = *(undefined8 *)(puVar18[5] + 0x30);
          if (*(int *)(puVar18 + 1) != 0) {
            plVar3 = plVar16 + ((ulong)(*(int *)(puVar18 + 1) - 1) + 1) * 6;
            plVar17 = plVar16;
LAB_001d1760:
            do {
              if (*plVar16 != 0) {
                uVar5 = *(uint *)(plVar16 + 3);
                if ((uVar5 & 4) == 0) {
                  plVar17 = plVar16;
                }
                if ((uVar5 >> 1 & 1) == 0) {
                  lVar13 = plVar16[2];
                  uVar6 = *(uint *)(plVar17 + 3);
                  uVar4 = (uVar5 | uVar6) & 0x10;
                  if (lVar13 == 0) {
                    if (uVar4 == 0) {
                      lVar13 = plVar17[2];
                      if (lVar13 != 0) goto LAB_001d1790;
                      FUN_001d0870(param_2," [--%s]");
                    }
                  }
                  else if (uVar4 == 0) {
LAB_001d1790:
                    uVar10 = dcgettext(uVar15,lVar13,5);
                    lVar13 = *plVar16;
                    if (((uVar5 | uVar6) & 1) != 0) {
                      plVar16 = plVar16 + 6;
                      FUN_001d0870(param_2," [--%s[=%s]]",lVar13,uVar10);
                      if (plVar16 == plVar3) break;
                      goto LAB_001d1760;
                    }
                    FUN_001d0870(param_2," [--%s=%s]",lVar13,uVar10);
                  }
                }
              }
              plVar16 = plVar16 + 6;
            } while (plVar16 != plVar3);
          }
          puVar18 = puVar18 + 6;
        } while (puVar18 != puVar2);
      }
    }
  }
  return;
}

