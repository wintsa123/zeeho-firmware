// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_00132780
// address: 0x132780
// body: available
// range: 0x132780-0x132b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00132780(undefined1 *param_1,ulong param_2,ulong param_3,code *param_4,undefined8 param_5)

{
  undefined1 uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  long lVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  ulong *local_410;
  ulong local_400;
  undefined8 uStack_3f8;
  ulong local_3f0 [126];
  
  if (param_2 == 0) {
    return;
  }
  uVar3 = param_3 * 4;
  puVar14 = param_1 + (param_2 - 1) * param_3;
  if (4 < param_2) {
    lVar12 = -param_3;
    local_400 = 0;
    uStack_3f8 = 0;
    local_410 = local_3f0;
    puVar13 = param_1;
    puVar7 = puVar14;
    do {
      uVar4 = 0;
      if (param_3 != 0) {
        uVar4 = (ulong)((long)puVar7 - (long)puVar13) / param_3;
      }
      puVar11 = puVar13 + (uVar4 >> 1) * param_3;
      iVar2 = (*param_4)(puVar11,puVar13,param_5);
      if (iVar2 < 0) {
        uVar4 = 0;
        do {
          uVar1 = puVar11[uVar4];
          puVar11[uVar4] = puVar13[uVar4];
          puVar13[uVar4] = uVar1;
          uVar4 = uVar4 + 1;
        } while (param_3 != uVar4);
      }
      iVar2 = (*param_4)(puVar7,puVar11,param_5);
      if (iVar2 < 0) {
        uVar4 = 0;
        do {
          uVar1 = puVar11[uVar4];
          puVar11[uVar4] = puVar7[uVar4];
          puVar7[uVar4] = uVar1;
          uVar4 = uVar4 + 1;
        } while (param_3 != uVar4);
        iVar2 = (*param_4)(puVar11,puVar13,param_5);
        if (iVar2 < 0) {
          uVar5 = 0;
          do {
            uVar1 = puVar11[uVar5];
            puVar11[uVar5] = puVar13[uVar5];
            puVar13[uVar5] = uVar1;
            uVar5 = uVar5 + 1;
          } while (uVar4 != uVar5);
        }
      }
      puVar9 = puVar13 + param_3;
      puVar10 = puVar7 + lVar12;
      do {
        while (iVar2 = (*param_4)(puVar9,puVar11,param_5), iVar2 < 0) {
          puVar9 = puVar9 + param_3;
        }
        while (iVar2 = (*param_4)(puVar11,puVar10,param_5), iVar2 < 0) {
          puVar10 = puVar10 + lVar12;
        }
        if (puVar9 < puVar10) {
          uVar4 = 0;
          do {
            uVar1 = puVar9[uVar4];
            puVar9[uVar4] = puVar10[uVar4];
            puVar10[uVar4] = uVar1;
            uVar4 = uVar4 + 1;
          } while (param_3 != uVar4);
          if (puVar9 == puVar11) {
            puVar11 = puVar10;
          }
          else {
            if (puVar10 == puVar11) {
              puVar11 = puVar9;
            }
          }
          puVar9 = puVar9 + uVar4;
          puVar10 = puVar10 + lVar12;
        }
        else if (puVar9 == puVar10) {
          puVar9 = puVar9 + param_3;
          puVar10 = puVar10 + lVar12;
          break;
        }
      } while (puVar9 <= puVar10);
      uVar4 = (long)puVar7 - (long)puVar9;
      if (uVar3 < (ulong)((long)puVar10 - (long)puVar13)) {
        if (uVar3 < uVar4) {
          if ((long)uVar4 < (long)puVar10 - (long)puVar13) {
            *local_410 = (ulong)puVar13;
            local_410[1] = (ulong)puVar10;
            puVar13 = puVar9;
            puVar10 = puVar7;
            local_410 = local_410 + 2;
          }
          else {
            *local_410 = (ulong)puVar9;
            local_410[1] = (ulong)puVar7;
            local_410 = local_410 + 2;
          }
        }
      }
      else {
        puVar13 = puVar9;
        puVar10 = puVar7;
        if (uVar4 <= uVar3) {
          puVar13 = (undefined1 *)local_410[-2];
          puVar10 = (undefined1 *)local_410[-1];
          local_410 = local_410 + -2;
        }
      }
      puVar7 = puVar10;
    } while (&local_400 < local_410);
  }
  puVar13 = param_1 + param_3;
  puVar7 = puVar14;
  if (param_1 + uVar3 <= puVar14) {
    puVar7 = param_1 + uVar3;
  }
  puVar11 = puVar13;
  puVar10 = param_1;
  if (puVar13 <= puVar7) {
    do {
      iVar2 = (*param_4)(puVar11,puVar10,param_5);
      if (iVar2 < 0) {
        puVar10 = puVar11;
      }
      puVar11 = puVar11 + param_3;
    } while (puVar11 <= puVar7);
    if (puVar10 != param_1) {
      uVar3 = 0;
      do {
        uVar1 = puVar10[uVar3];
        puVar10[uVar3] = param_1[uVar3];
        param_1[uVar3] = uVar1;
        uVar3 = uVar3 + 1;
      } while (param_3 != uVar3);
    }
  }
joined_r0x00132940:
  do {
    do {
      puVar7 = puVar13 + param_3;
      if (puVar14 < puVar7) {
        return;
      }
      while (iVar2 = (*param_4)(puVar7,puVar13,param_5), iVar2 < 0) {
        puVar13 = puVar13 + -param_3;
      }
      puVar11 = puVar13 + param_3;
      puVar13 = puVar7;
    } while ((puVar7 == puVar11) || (puVar7 + (param_3 - 1) < puVar7));
    puVar9 = puVar7 + -1;
    puVar7 = puVar7 + (param_3 - 1);
    puVar10 = puVar9;
    do {
      while (uVar1 = *puVar7, puVar11 <= puVar10) {
        puVar8 = puVar10;
        puVar6 = puVar7;
        while( true ) {
          *puVar6 = *puVar8;
          puVar6 = puVar6 + -param_3;
          if (puVar8 + -param_3 < puVar11) break;
          puVar8 = puVar8 + -param_3;
        }
        *puVar8 = uVar1;
        puVar7 = puVar7 + -1;
        puVar10 = puVar10 + -1;
        if (puVar7 == puVar9) goto joined_r0x00132940;
      }
      puVar8 = puVar7 + -1;
      puVar10 = puVar10 + -1;
      *puVar7 = uVar1;
      puVar7 = puVar8;
    } while (puVar8 != puVar9);
  } while( true );
}

