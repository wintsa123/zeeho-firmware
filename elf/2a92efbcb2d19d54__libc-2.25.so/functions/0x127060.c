// 功能：功能未能确认；可见对 _dl_mcount_wrapper_check 的调用。
// rea decompile_all
// name: __gconv_transliterate
// address: 0x127060
// body: available
// range: 0x127060-0x127507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x246d90 in non-writable block .got, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong __gconv_transliterate
                (long *param_1,undefined8 param_2,undefined8 param_3,ulong *param_4,uint *param_5,
                undefined8 *param_6,long *param_7)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  uint *puVar13;
  long lVar14;
  code *pcVar15;
  ulong uVar16;
  uint *puVar17;
  int iVar18;
  long lVar19;
  int *piVar20;
  int iVar21;
  long lVar22;
  ulong local_20;
  ulong local_18;
  int *local_10;
  undefined8 local_8;
  
  puVar17 = (uint *)*param_4;
  pcVar15 = (code *)param_1[5];
  if (*param_1 != 0) {
    pcVar15 = (code *)((ulong)pcVar15 ^ ___pointer_chk_guard);
  }
  puVar4 = PTR_00246d90;
  lVar12 = tpidr_el0;
  lVar14 = **(long **)(puVar4 + lVar12);
  local_20 = (ulong)*(uint *)(lVar14 + 0x228);
  if (local_20 == 0) {
    iVar18 = *(int *)(lVar14 + 0x260);
    if (iVar18 == 0) {
      uVar6 = *(uint *)(lVar14 + 0x250);
      if (uVar6 == 0) {
        return 6;
      }
      local_10 = *(int **)(lVar14 + 600);
      if (param_5 < puVar17 + 1) {
        uVar6 = 4;
        if (puVar17 != param_5) {
          uVar6 = 7;
        }
        return (ulong)uVar6;
      }
      goto LAB_001273d4;
    }
    if (param_5 < puVar17 + 1) goto LAB_00127220;
    uVar6 = *puVar17;
    puVar13 = *(uint **)(lVar14 + 0x268);
  }
  else {
    if (param_5 < puVar17 + 1) {
LAB_00127220:
      if (puVar17 == param_5) {
        return 4;
      }
      return 7;
    }
    lVar8 = *(long *)(lVar14 + 0x230);
    lVar19 = *(long *)(lVar14 + 0x248);
    lVar22 = *(long *)(lVar14 + 0x238);
    lVar14 = *(long *)(lVar14 + 0x240);
    local_18 = 0;
    do {
      iVar18 = 0;
      uVar16 = local_18 + local_20 >> 1;
      uVar6 = *(uint *)(lVar8 + uVar16 * 4);
      uVar10 = *(uint *)(lVar22 + (ulong)uVar6 * 4);
      puVar13 = puVar17;
      while (uVar2 = *puVar13, puVar13 = puVar13 + 1, uVar2 == uVar10) {
        iVar18 = iVar18 + 1;
        uVar10 = *(uint *)(lVar22 + (ulong)(iVar18 + uVar6) * 4);
        if (uVar10 == 0) goto LAB_00127264;
        if (param_5 <= puVar13) {
          return 7;
        }
      }
      puVar13 = puVar17;
      if (iVar18 != 0) {
        if (uVar10 != 0) {
          return 7;
        }
LAB_00127264:
        uVar10 = *(uint *)(lVar14 + uVar16 * 4);
        uVar11 = (ulong)uVar10;
        iVar21 = *(int *)(lVar19 + (ulong)uVar10 * 4);
        do {
          local_10 = (int *)(lVar19 + uVar11 * 4);
          if (iVar21 == 0) {
            iVar21 = 0;
            piVar20 = local_10;
          }
          else {
            iVar21 = 0;
            piVar5 = (int *)(lVar19 + (uVar11 + 1) * 4);
            do {
              piVar20 = piVar5;
              iVar21 = iVar21 + 1;
              piVar5 = piVar20 + 1;
            } while (*piVar20 != 0);
          }
          local_8 = *param_6;
          _dl_mcount_wrapper_check(pcVar15);
          uVar9 = (*pcVar15)(param_1,param_2,&local_10,piVar20,&local_8,0,0,0);
          iVar7 = (int)uVar9;
          if (iVar7 != 6) {
            if (iVar7 == 4) {
              uVar9 = 0;
              lVar12 = *param_7;
              *param_4 = *param_4 + (long)iVar18 * 4;
              *param_7 = lVar12 + 1;
            }
            else if (iVar7 == 5) {
              return uVar9;
            }
            *param_6 = local_8;
            return uVar9;
          }
          uVar11 = (ulong)(uint)((int)uVar11 + iVar21 + 1);
          iVar21 = *(int *)(lVar19 + uVar11 * 4);
        } while (iVar21 != 0);
        puVar13 = puVar17 + iVar18;
      }
      if ((puVar13 < param_5) && (*puVar13 <= *(uint *)(lVar22 + (ulong)(iVar18 + uVar6) * 4))) {
        local_20 = uVar16;
      }
      else {
        local_18 = uVar16 + 1;
      }
    } while (local_18 < local_20);
    lVar14 = **(long **)(puVar4 + lVar12);
    iVar18 = *(int *)(lVar14 + 0x260);
    if (iVar18 == 0) {
      uVar6 = *(uint *)(lVar14 + 0x250);
      if (uVar6 == 0) {
        return 6;
      }
      local_10 = *(int **)(lVar14 + 600);
      goto LAB_001273d4;
    }
    puVar17 = (uint *)*param_4;
    puVar13 = *(uint **)(lVar14 + 0x268);
    uVar6 = *puVar17;
  }
  if ((0 < iVar18) && (uVar10 = *puVar13, uVar10 <= uVar6)) {
    puVar1 = puVar13 + ((ulong)(iVar18 - 1) + 1) * 3;
    do {
      if (uVar6 <= puVar13[1]) {
        uVar2 = puVar13[2];
        uVar3 = 0;
        if (uVar2 != 0) {
          uVar3 = (uVar6 - uVar10) / uVar2;
        }
        if (uVar6 - uVar10 == uVar3 * uVar2) {
          lVar12 = *param_7;
          *param_4 = (ulong)(puVar17 + 1);
          *param_7 = lVar12 + 1;
          return 0;
        }
      }
      puVar13 = puVar13 + 3;
    } while ((puVar13 != puVar1) && (uVar10 = *puVar13, uVar10 <= uVar6));
  }
  uVar6 = *(uint *)(lVar14 + 0x250);
  if (uVar6 == 0) {
    return 6;
  }
  local_10 = *(int **)(lVar14 + 600);
LAB_001273d4:
  piVar20 = local_10;
  local_8 = *param_6;
  _dl_mcount_wrapper_check(pcVar15);
  uVar16 = (*pcVar15)(param_1,param_2,&local_10,piVar20 + uVar6,&local_8,0,0,0);
  if ((int)uVar16 != 6) {
    if ((int)uVar16 == 4) {
      uVar16 = 0;
      uVar11 = *param_4;
      *param_7 = *param_7 + 1;
      *param_4 = uVar11 + 4;
    }
    *param_6 = local_8;
  }
  return uVar16;
}

